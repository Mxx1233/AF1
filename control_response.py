import pandas as pd
import matplotlib.pyplot as plt
import numpy as np

# 读取数据
dev = pd.read_csv('dev_new.csv', header=None)
cmd = pd.read_csv('cmd_new.csv', header=None)

# deviation: sec, nanosec, _, lateral_offset, heading_error, curvature
lat_err = dev.iloc[:, 3]
head_err = dev.iloc[:, 4]

# motor_cmd: sec, nanosec, frame_id, steering_angle, motor_level
steering = cmd.iloc[:, 3]   # 修正：列3是steering_angle
motor_level = cmd.iloc[:, 4]  # 修正：列4是motor_level

# 对齐数据长度
n = min(len(lat_err), len(steering))
lat_err = lat_err[:n]
head_err = head_err[:n]
steering = steering[:n]
motor_level = motor_level[:n]

t = np.arange(n) * 0.02

fig, axes = plt.subplots(4, 1, figsize=(12, 12), sharex=True)

# 1. 横向误差
axes[0].plot(t, lat_err * 100, 'b-')
axes[0].axhline(-6, color='r', linestyle='--', label='y_target=-6cm')
axes[0].set_ylabel('Lateral Error [cm]')
axes[0].set_title('Controller Input: Lateral Error')
axes[0].legend()
axes[0].grid(True, alpha=0.3)

# 2. 航向误差
axes[1].plot(t, np.rad2deg(head_err), 'g-')
axes[1].axhline(0, color='r', linestyle='--')
axes[1].set_ylabel('Heading Error [deg]')
axes[1].set_title('Controller Input: Heading Error')
axes[1].grid(True, alpha=0.3)

# 3. 转向角
axes[2].plot(t, np.rad2deg(steering), 'm-')
axes[2].axhline(0, color='r', linestyle='--')
axes[2].set_ylabel('Steering Angle [deg]')
axes[2].set_title('Controller Output: Steering')
axes[2].grid(True, alpha=0.3)

# 4. 电机指令
axes[3].plot(t, motor_level, 'orange')
axes[3].set_ylabel('Motor Level')
axes[3].set_xlabel('Time [s]')
axes[3].set_title('Controller Output: Motor Level')
axes[3].grid(True, alpha=0.3)

plt.tight_layout()
plt.savefig('control_response.png', dpi=150)
plt.show()

print(f"\n=== Control Response Analysis ===")
print(f"Steering range: {np.rad2deg(steering.min()):.1f} ~ {np.rad2deg(steering.max()):.1f} deg")
print(f"Motor level range: {motor_level.min():.2f} ~ {motor_level.max():.2f}")
