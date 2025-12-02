import numpy as np

# 2D input matrix
data = np.array([[1, 2, 3],
                 [2, 4, 6],
                 [3, 6, 9]])

# Compute the mean of all elements (scalar)
d_mean = data.mean()

# Compute the standard deviation of all elements (scalar)
d_std = data.std()

# Z-score normalization:
# (data - d_mean) → broadcasting subtracts the scalar mean from every element
# (...) / d_std   → broadcasting divides every element by the scalar std
# Entire operation is vectorized: no loops, NumPy applies it element-wise internally
normalized_data = (data - d_mean) / d_std

# Normalized output: mean becomes ~0, std becomes ~1
print(normalized_data)
