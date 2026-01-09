#include <rclcpp/rclcpp.hpp>
#include <nav_msgs/msg/path.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <cmath>
#include <vector>

class PathGeneratorNode : public rclcpp::Node {
public:
  PathGeneratorNode() : Node("path_generator_node") {
    publisher_ = create_publisher<nav_msgs::msg::Path>("/sim/reference_path", 10);
    timer_ = create_wall_timer(
      std::chrono::milliseconds(100),
      std::bind(&PathGeneratorNode::publish_path, this));
    
    generate_track();
    RCLCPP_INFO(get_logger(), "Track: %zu points, %.2fm", waypoints_.size(), calc_length());
  }

private:
  void generate_track() {
    const int n = 300;
    const double a = 3.5, b = 2.0;
    
    for (int i = 0; i < n; ++i) {
      double t = 2.0 * M_PI * i / n;
      
      // 椭圆 + 局部变形
      double x = a * cos(t) + 0.3 * sin(3*t) * cos(t) + a;
      double y = b * sin(t) + 0.2 * cos(4*t) * sin(t) + b;
      
      waypoints_.push_back({x, y});
    }
  }
  
  double calc_length() {
    double len = 0.0;
    for (size_t i = 1; i < waypoints_.size(); ++i) {
      double dx = waypoints_[i].first - waypoints_[i-1].first;
      double dy = waypoints_[i].second - waypoints_[i-1].second;
      len += sqrt(dx*dx + dy*dy);
    }
    return len;
  }
  
  void publish_path() {
    auto msg = nav_msgs::msg::Path();
    msg.header.stamp = now();
    msg.header.frame_id = "map";
    
    for (size_t i = 0; i < waypoints_.size(); ++i) {
      auto pose = geometry_msgs::msg::PoseStamped();
      pose.header = msg.header;
      pose.pose.position.x = waypoints_[i].first;
      pose.pose.position.y = waypoints_[i].second;
      
      // 计算切线角
      size_t next = (i + 1) % waypoints_.size();
      double dx = waypoints_[next].first - waypoints_[i].first;
      double dy = waypoints_[next].second - waypoints_[i].second;
      double theta = atan2(dy, dx);
      
      pose.pose.orientation.z = sin(theta / 2.0);
      pose.pose.orientation.w = cos(theta / 2.0);
      
      msg.poses.push_back(pose);
    }
    
    publisher_->publish(msg);
  }
  
  rclcpp::Publisher<nav_msgs::msg::Path>::SharedPtr publisher_;
  rclcpp::TimerBase::SharedPtr timer_;
  std::vector<std::pair<double, double>> waypoints_;
};

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<PathGeneratorNode>());
  rclcpp::shutdown();
  return 0;
}