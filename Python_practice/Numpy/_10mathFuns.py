import numpy as np

# 2D input matrix
data = np.array([[1.2, -2, -3],
                 [2.4, 4.6, 6],
                 [3, 6, 9]])

# ---------- BASIC STATISTICS ----------
print(np.sum(data))      # Sum of all elements
print(np.mean(data))     # Mean (average) of all elements
print(np.std(data))      # Standard deviation
print(np.max(data))      # Maximum element
print(np.min(data))      # Minimum element
print(np.argmax(data))   # Index (flattened) of max value
print(np.argmin(data))   # Index (flattened) of min value
print(np.median(data))   # Median value
print(np.var(data))      # Variance (std^2)
print(np.prod(data))     # Product of all elements

# ---------- SORTING & SET OPERATIONS ----------
print(np.sort(data))     # Sorts each row independently
print(np.unique(data))   # Unique values from the array
print(np.abs(data))      # Absolute value of each element

# ---------- POWER OPERATIONS ----------
print(np.square(data))              # Element-wise square
print(np.sqrt(np.abs(data)))        # Square root (abs used to avoid negative errors)
print(np.pow(data, 3))              # Element-wise cube (power 3)

# ---------- LOGARITHMS ----------
# Note: log of negative numbers = NaN (not a number)
print(np.log(np.abs(data)))      # Natural log (base e)
print(np.log10(np.abs(data)))    # Log base 10
print(np.log2(np.abs(data)))     # Log base 2

# ---------- ROUNDING OPERATIONS ----------
print(np.floor(data))    # Round down to nearest integer
print(np.ceil(data))     # Round up to nearest integer
print(np.round(data))    # Round to nearest integer (banker's rounding)
print(np.trunc(data))    # Truncate decimal → keep only integer part
