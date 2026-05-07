# -*- coding: utf-8 -*-
import numpy as np
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from scipy import stats
import statsmodels.api as sm

# 设置中文字体，防止乱码
plt.rcParams['font.sans-serif'] = ['SimHei', 'Arial Unicode MS', 'DejaVu Sans']
plt.rcParams['axes.unicode_minus'] = False

# ==========================================
# 第一步：生成模拟数据 (这一步你之前漏掉了)
# ==========================================
np.random.seed(42)  # 固定随机种子，保证结果可复现
n = 200  # 样本量

# 生成社交媒体使用时长 (小时/天)
social_media_hours = np.random.normal(loc=3.5, scale=1.5, size=n)
social_media_hours = np.clip(social_media_hours, 0, 12) # 限制在0-12小时之间

# 生成学业拖延得分 (基于社交媒体时长的线性关系 + 随机噪声)
# 假设社交媒体越多，拖延越严重
procrastination_score = 20 + 5.5 * social_media_hours + np.random.normal(0, 4, n)
procrastination_score = np.clip(procrastination_score, 20, 100) # 限制分数范围

# 生成性别 (0=女, 1=男)
gender = np.random.randint(0, 2, size=n)

# 组合成 DataFrame
df = pd.DataFrame({
    'Social_Media_Hours': social_media_hours,
    'Procrastination_Score': procrastination_score,
    'Gender': gender
})

print("数据生成成功！前5行预览：")
print(df.head())

# ==========================================
# 第二步：数据分析与绘图 (核心部分)
# ==========================================

# 1. 散点图 + 回归线 (社交媒体 vs 拖延)
plt.figure(figsize=(10, 6))
sns.regplot(x='Social_Media_Hours', y='Procrastination_Score', data=df, scatter_kws={'alpha':0.6})
plt.title('社交媒体使用时长与学业拖延程度的关系', fontsize=15)
plt.xlabel('社交媒体使用时长 (小时/天)', fontsize=12)
plt.ylabel('学业拖延得分', fontsize=12)
plt.grid(True, linestyle='--', alpha=0.7)
plt.savefig('scatter_plot.png', dpi=300, bbox_inches='tight')
print("图片已保存: scatter_plot.png")
plt.show()

# 2. 相关系数热力图
corr_matrix = df.corr()
plt.figure(figsize=(8, 6))
sns.heatmap(corr_matrix, annot=True, cmap='coolwarm', fmt=".2f", linewidths=0.5)
plt.title('变量相关系数矩阵', fontsize=15)
plt.savefig('correlation_heatmap.png', dpi=300, bbox_inches='tight')
print("图片已保存: correlation_heatmap.png")
plt.show()

# 3. 箱线图 (不同性别的社交媒体使用差异)
plt.figure(figsize=(8, 6))
sns.boxplot(x='Gender', y='Social_Media_Hours', data=df)
plt.title('不同性别的社交媒体使用时长分布', fontsize=15)
plt.xlabel('性别 (0=女, 1=男)', fontsize=12)
plt.ylabel('社交媒体使用时长 (小时/天)', fontsize=12)
plt.savefig('gender_boxplot.png', dpi=300, bbox_inches='tight')
print("图片已保存: gender_boxplot.png")
plt.show()

# ==========================================
# 第三步：保存数据表格
# ==========================================
# 保存原始数据
df.to_csv('social_media_procrastination_data.csv', index=False)
print("表格已保存: social_media_procrastination_data.csv")

# 保存相关系数矩阵
corr_matrix.to_csv('correlation_matrix.csv')
print("表格已保存: correlation_matrix.csv")

print("\n--- 所有任务完成！请在你的文件夹中查看生成的图片和CSV文件 ---")