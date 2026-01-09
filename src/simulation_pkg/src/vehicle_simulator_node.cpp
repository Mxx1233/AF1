#include <rclcpp/rclcpp.hpp>
#include <nav_msgs/msg/odometry.hpp>
#include <geometry_msgs/msg/pose_stamped.hpp>
#include <rusty_racer_interfaces/msg/motor_command.hpp>
#include <cmath>

class VehicleSimulatorNode : public rclcpp::Node {
public:
  VehicleSimulatorNode() : Node("vehicle_simulator_node") {
    cmd_sub_ = create_subscription<rusty_racer_interfaces::msg::MotorCommand>(
      "/motor_command", 10,
      std::bind(&VehicleSimulatorNode::cmd_callback, this, std::placeholders::_1));
    
    odom_pub_ = create_publisher<nav_msgs::msg::Odometry>("/odom", 10);
    pose_pub_ = create_publisher<geometry_msgs::msg::PoseStamped>("/sim/vehicle_pose", 10);
    
    timer_ = create_wall_timer(
      std::chrono::milliseconds(50),
      std::bind(&VehicleSimulatorNode::update, this));
    
    RCLCPP_INFO(get_logger(), "Vehicle simulator started");
  }

private:
  void cmd_callback(const rusty_racer_interfaces::msg::MotorCommand::SharedPtr msg) {
    steering_ = msg->steering_angle;
    motor_level_ = msg->motor_level;
  }
  
  void update() {
  const double dt = 0.05;
  const double friction = 0.5;  // 摩擦系数
  
  // 加速度 = 驱动力 - 阻力
  const double a = motor_level_ * 2.0 - friction * v_;
  
  v_ += a * dt;
  v_ = std::clamp(v_, 0.0, 2.9);
  
  double omega = (v_ / L_) * tan(steering_);
  
  theta_ += omega * dt;
  x_ += v_ * cos(theta_) * dt;
  y_ += v_ * sin(theta_) * dt;
  
  publish_odom();
  publish_pose();
  }
  
  void publish_odom() {
    auto msg = nav_msgs::msg::Odometry();
    msg.header.stamp = now();
    msg.header.frame_id = "map";
    msg.child_frame_id = "base_link";
    
    msg.pose.pose.position.x = x_;
    msg.pose.pose.position.y = y_;
    msg.pose.pose.orientation.z = sin(theta_ / 2.0);
    msg.pose.pose.orientation.w = cos(theta_ / 2.0);
    
    msg.twist.twist.linear.x = v_;
    msg.twist.twist.angular.z = (v_ / L_) * tan(steering_);
    
    odom_pub_->publish(msg);
  }
  
  void publish_pose() {
    auto msg = geometry_msgs::msg::PoseStamped();
    msg.header.stamp = now();
    msg.header.frame_id = "map";
    msg.pose.position.x = x_;
    msg.pose.position.y = y_;
    msg.pose.orientation.z = sin(theta_ / 2.0);
    msg.pose.orientation.w = cos(theta_ / 2.0);
    pose_pub_->publish(msg);
  }
  
  const double L_ = 0.257;
  double x_ = 0.5, y_ = 2.0, theta_ = 0.0, v_ = 0.0;
  double steering_ = 0.0, motor_level_ = 0.0;
  
  rclcpp::Subscription<rusty_racer_interfaces::msg::MotorCommand>::SharedPtr cmd_sub_;
  rclcpp::Publisher<nav_msgs::msg::Odometry>::SharedPtr odom_pub_;
  rclcpp::Publisher<geometry_msgs::msg::PoseStamped>::SharedPtr pose_pub_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char** argv) {
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<VehicleSimulatorNode>());
  rclcpp::shutdown();
  return 0;
}