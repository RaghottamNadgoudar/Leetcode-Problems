import numpy as np

# 2D array (matrix)
data = np.array([[1, 2, 3],
                 [2, 4, 6]])

# ---------------- VECTORIZATION ----------------
# Vectorization = applying operations to entire arrays at once
# NumPy replaces slow Python loops with fast C-level operations.

print(data * 2)      # Multiplies every element by 2 (vectorized scalar multiplication)
print(data ** 2)     # Squares every element (vectorized power operation)

# ---------------- BROADCASTING ----------------
# Broadcasting = NumPy automatically expands shapes during operations
# so arrays with different dimensions can still operate together.

data1 = np.array([1, 1, 1])

print(data + 4)      # Broadcasting a scalar (4) to every element of the 2D array
print(data + data1)  # Broadcasting a 1D array (shape (3,)) across 2D rows (shape (2,3))
