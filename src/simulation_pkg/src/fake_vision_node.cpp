#include <rclcpp/rclcpp.hpp>
#include <nav_msgs/msg/path.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <rusty_racer_interfaces/msg/lane_deviation.hpp>
#include <cmath>
#include <limits>

class FakeVisionNode : public rclcpp::Node {
public:
  FakeVisionNode() : Node("fake_vision_node") {
    path_sub_ = create_subscription<nav_msgs::msg::Path>(
      "/sim/reference_path", 10,
      std::bind(&FakeVisionNode::path_callback, this, std::placeholders::_1));
    
    vehicle_sub_ = create_subscription<geometry_msgs::msg::PoseStamped>(
      "/sim/vehicle_pose", 10,
      std::bind(&FakeVisionNode::vehicle_callback, this, std::placeholders::_1));
    
    deviation_pub_ = create_publisher<rusty_racer_interfaces::msg::LaneDeviation>(
      "/lane_deviation", 10);
    
    RCLCPP_INFO(get_logger(), "Fake vision started");
  }

private:
  void path_callback(const nav_msgs::msg::Path::SharedPtr msg) {
    ref_path_ = msg;
  }
  
  void vehicle_callback(const geometry_msgs::msg::PoseStamped::SharedPtr msg) {
    vehicle_pose_ = msg;
    if (ref_path_ && ref_path_->poses.size() > 0) {
      compute_deviation();
    }
  }
  
  void compute_deviation() {
    double vx = vehicle_pose_->pose.position.x;
    double vy = vehicle_pose_->pose.position.y;
    double v_theta = 2.0 * atan2(
      vehicle_pose_->pose.orientation.z,
      vehicle_pose_->pose.orientation.w);
    
    // 找最近路点
    size_t idx = 0;
    double min_dist = std::numeric_limits<double>::max();
    for (size_t i = 0; i < ref_path_->poses.size(); ++i) {
      double dx = ref_path_->poses[i].pose.position.x - vx;
      double dy = ref_path_->poses[i].pose.position.y - vy;
      double dist = sqrt(dx*dx + dy*dy);
      if (dist < min_dist) {
        min_dist = dist;
        idx = i;
      }
    }
    
    const auto& nearest = ref_path_->poses[idx];
    double path_theta = 2.0 * atan2(
      nearest.pose.orientation.z,
      nearest.pose.orientation.w);
    
    // 横向偏差
    double dx = vx - nearest.pose.position.x;
    double dy = vy - nearest.pose.position.y;
    double lateral = -dx*sin(path_theta) + dy*cos(path_theta);
    
    // 航向偏差
    double heading = normalize_angle(v_theta - path_theta);
    
    // 曲率估算
    double kappa = 0.0;
    if (idx > 0 && idx < ref_path_->poses.size() - 1) {
      double prev_theta = 2.0*atan2(
        ref_path_->poses[idx-1].pose.orientation.z,
        ref_path_->poses[idx-1].pose.orientation.w);
      double next_theta = 2.0*atan2(
        ref_path_->poses[idx+1].pose.orientation.z,
        ref_path_->poses[idx+1].pose.orientation.w);
      kappa = (next_theta - prev_theta) / 0.2;
    }
    
    // 发布
    auto msg = rusty_racer_interfaces::msg::LaneDeviation();
    msg.header.stamp = now();
    msg.lateral_error = lateral;
    msg.heading_error = heading;
    msg.curvature = kappa;
    
    deviation_pub_->publish(msg);
  }
  
  double normalize_angle(double angle) {
    while (angle > M_PI) angle -= 2*M_PI;
    while (angle < -M_PI) angle += 2*M_PI;
    return angle;
  }
  
  rclcpp::Subscription<nav_msgs::msg::Path>::SharedPtr path_sub_;
  rclcpp::Subscription<geometry_msgs::msg::PoseStamped>::SharedPtr vehicle_sub_;
  rclcpp::Publisher<rusty_racer_interfaces::msg::LaneDeviation>::SharedPtr deviation_pub_;
  
  nav_msgs::msg::Path::SharedPtr ref_path_;
  geometry_msgs::msg::PoseStamped::SharedPtr vehicle_pose_;
};

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<FakeVisionNode>());
  rclcpp::shutdown();
  return 0;
}