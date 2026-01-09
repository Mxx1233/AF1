#include <rclcpp/rclcpp.hpp>
#include <nav_msgs/msg/path.hpp>
#include <cmath>

class PathVerifierNode : public rclcpp::Node {
public:
  PathVerifierNode() : Node("path_verifier_node") {
    sub_ = create_subscription<nav_msgs::msg::Path>(
      "/sim/reference_path", 10,
      std::bind(&PathVerifierNode::callback, this, std::placeholders::_1));
  }

private:
  void callback(const nav_msgs::msg::Path::SharedPtr msg) {
    if (received_) return;
    
    double x_min = 1e9, x_max = -1e9, y_min = 1e9, y_max = -1e9;
    double length = 0.0;
    
    for (size_t i = 0; i < msg->poses.size(); ++i) {
      double x = msg->poses[i].pose.position.x;
      double y = msg->poses[i].pose.position.y;
      
      x_min = std::min(x_min, x);
      x_max = std::max(x_max, x);
      y_min = std::min(y_min, y);
      y_max = std::max(y_max, y);
      
      if (i > 0) {
        double dx = x - msg->poses[i-1].pose.position.x;
        double dy = y - msg->poses[i-1].pose.position.y;
        length += sqrt(dx*dx + dy*dy);
      }
    }
    
    double gap = hypot(
      msg->poses.back().pose.position.x - msg->poses.front().pose.position.x,
      msg->poses.back().pose.position.y - msg->poses.front().pose.position.y);
    
    RCLCPP_INFO(get_logger(), "\n========== PATH VERIFICATION ==========");
    RCLCPP_INFO(get_logger(), "Points: %zu", msg->poses.size());
    RCLCPP_INFO(get_logger(), "X: %.2f ~ %.2f m (width: %.2fm)", x_min, x_max, x_max-x_min);
    RCLCPP_INFO(get_logger(), "Y: %.2f ~ %.2f m (height: %.2fm)", y_min, y_max, y_max-y_min);
    RCLCPP_INFO(get_logger(), "Length: %.2f m", length);
    RCLCPP_INFO(get_logger(), "Loop gap: %.3f m %s", gap, gap < 0.2 ? "✓" : "✗");
    RCLCPP_INFO(get_logger(), "=======================================\n");
    
    received_ = true;
  }
  
  rclcpp::Subscription<nav_msgs::msg::Path>::SharedPtr sub_;
  bool received_ = false;
};

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<PathVerifierNode>());
  rclcpp::shutdown();
  return 0;
}