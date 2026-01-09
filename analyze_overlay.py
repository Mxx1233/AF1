import pandas as pd
import matplotlib.pyplot as plt
import numpy as np

# 读取数据
odom = pd.read_csv('odom.csv', header=None)
x_actual = odom.iloc[:, 4]
y_actual = odom.iloc[:, 5]

# 生成参考轨迹（与path_generator_node一致）
n = 300
t = np.linspace(0, 2*np.pi, n)
a, b = 3.5, 2.0
x_ref = a * np.cos(t) + 0.3*np.sin(3*t)*np.cos(t) + a
y_ref = b * np.sin(t) + 0.2*np.cos(4*t)*np.sin(t) + b

plt.figure(figsize=(10, 8))
plt.plot(x_ref, y_ref, 'g-', linewidth=2, label='Reference Path')
plt.plot(x_actual, y_actual, 'b-', linewidth=1, label='Actual Path')
plt.xlabel('X [m]')
plt.ylabel('Y [m]')
plt.title('Path Tracking Comparison')
plt.legend()
plt.axis('equal')
plt.grid(True, alpha=0.3)
plt.savefig('path_comparison.png', dpi=150)
plt.show()
