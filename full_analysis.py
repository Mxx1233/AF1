import pandas as pd
import matplotlib.pyplot as plt
import numpy as np

# 读取同步数据
odom = pd.read_csv('odom.csv', header=None)
dev = pd.read_csv('deviation.csv', header=None)
cmd = pd.read_csv('motor_cmd.csv', header=None)

# 解析数据
x = odom.iloc[:, 4]
y = odom.iloc[:, 5]
lat_err = dev.iloc[:, 3]
head_err = dev.iloc[:, 4]
steering = cmd.iloc[:, 3]
motor_level = cmd.iloc[:, 4]

# 生成参考轨迹
n_ref = 300
t_ref = np.linspace(0, 2*np.pi, n_ref)
a, b = 3.5, 2.0
x_ref = a * np.cos(t_ref) + 0.3*np.sin(3*t_ref)*np.cos(t_ref) + a
y_ref = b * np.sin(t_ref) + 0.2*np.cos(4*t_ref)*np.sin(t_ref) + b

n = len(lat_err)
t = np.arange(n) * 0.05  # 20Hz

fig, axes = plt.subplots(3, 2, figsize=(14, 12))

# 1. 轨迹对比
axes[0,0].plot(x_ref, y_ref, 'g-', linewidth=2, label='Reference')
axes[0,0].plot(x, y, 'b-', linewidth=1, label='Actual')
axes[0,0].set_xlabel('X [m]')
axes[0,0].set_ylabel('Y [m]')
axes[0,0].set_title('Path Tracking')
axes[0,0].legend()
axes[0,0].axis('equal')
axes[0,0].grid(True, alpha=0.3)

# 2. 横向误差
axes[0,1].plot(t, lat_err * 100, 'b-')
axes[0,1].axhline(-6, color='r', linestyle='--', label='y_target=-6cm')
axes[0,1].set_ylabel('Lateral Error [cm]')
axes[0,1].set_title('Lateral Error')
axes[0,1].legend()
axes[0,1].grid(True, alpha=0.3)

# 3. 航向误差
axes[1,0].plot(t, np.rad2deg(head_err), 'g-')
axes[1,0].axhline(0, color='r', linestyle='--')
axes[1,0].set_ylabel('Heading Error [deg]')
axes[1,0].set_title('Heading Error')
axes[1,0].grid(True, alpha=0.3)

# 4. 转向角
axes[1,1].plot(t, np.rad2deg(steering), 'm-')
axes[1,1].axhline(0, color='r', linestyle='--')
axes[1,1].set_ylabel('Steering [deg]')
axes[1,1].set_title('Steering Angle')
axes[1,1].grid(True, alpha=0.3)

# 5. 电机指令
axes[2,0].plot(t, motor_level, 'orange')
axes[2,0].set_xlabel('Time [s]')
axes[2,0].set_ylabel('Motor Level')
axes[2,0].set_title('Motor Level')
axes[2,0].grid(True, alpha=0.3)

# 6. 统计信息
lat_rms = np.sqrt((lat_err**2).mean()) * 100
lat_max = lat_err.abs().max() * 100
head_rms = np.sqrt((head_err**2).mean()) * 180 / np.pi
steer_range = f"{np.rad2deg(steering.min()):.1f} ~ {np.rad2deg(steering.max()):.1f}"

stats = f"""Performance Metrics
==================
Lateral Error:
  RMS:  {lat_rms:.2f} cm
  Max:  {lat_max:.2f} cm

Heading Error:
  RMS:  {head_rms:.2f} deg

Steering Range: {steer_range} deg
Motor Level: {motor_level.mean():.3f} avg
"""
axes[2,1].text(0.1, 0.5, stats, fontsize=12, family='monospace', va='center')
axes[2,1].axis('off')

plt.tight_layout()
plt.savefig('full_analysis.png', dpi=150)
plt.show()
