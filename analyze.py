import pandas as pd
import matplotlib.pyplot as plt
import numpy as np

# odom.csv: sec, nanosec, frame, child_frame, x, y, z, ...
odom = pd.read_csv('odom.csv', header=None)
x = odom.iloc[:, 4]  # position.x
y = odom.iloc[:, 5]  # position.y

# deviation.csv: sec, nanosec, (empty), lateral_offset, heading_error, curvature
dev = pd.read_csv('deviation.csv', header=None)
lat_err = dev.iloc[:, 3]   # lateral_offset
head_err = dev.iloc[:, 4]  # heading_error

fig, axes = plt.subplots(2, 2, figsize=(12, 10))

# 1. 实际轨迹
ax1 = axes[0, 0]
ax1.plot(x, y, 'b-', linewidth=1)
ax1.set_xlabel('X [m]')
ax1.set_ylabel('Y [m]')
ax1.set_title('Vehicle Trajectory')
ax1.set_aspect('equal')
ax1.grid(True, alpha=0.3)

# 2. 横向误差
ax2 = axes[0, 1]
ax2.plot(lat_err * 100, 'r-')
ax2.axhline(0, color='k', linestyle='--', alpha=0.5)
ax2.set_xlabel('Sample')
ax2.set_ylabel('Lateral Error [cm]')
ax2.set_title('Lateral Tracking Error')
ax2.grid(True, alpha=0.3)

# 3. 航向误差
ax3 = axes[1, 0]
ax3.plot(np.rad2deg(head_err), 'g-')
ax3.axhline(0, color='k', linestyle='--', alpha=0.5)
ax3.set_xlabel('Sample')
ax3.set_ylabel('Heading Error [deg]')
ax3.set_title('Heading Error')
ax3.grid(True, alpha=0.3)

# 4. 统计信息
ax4 = axes[1, 1]
lat_rms = np.sqrt((lat_err ** 2).mean()) * 100
lat_max = lat_err.abs().max() * 100
head_rms = np.sqrt((head_err ** 2).mean()) * 180 / np.pi

stats_text = f"""Performance Metrics

Lateral Error:
  RMS:  {lat_rms:.2f} cm
  Max:  {lat_max:.2f} cm

Heading Error:
  RMS:  {head_rms:.2f} deg
"""
ax4.text(0.1, 0.5, stats_text, fontsize=14, family='monospace', verticalalignment='center')
ax4.axis('off')

plt.tight_layout()
plt.savefig('trajectory_analysis.png', dpi=150)
plt.show()
print('Saved: trajectory_analysis.png')
