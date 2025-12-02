import numpy as np
def properties(data):
    print(data.shape)      # Shape of the array → (rows, columns) or (n,) for 1D arrays
    print(data.dtype)      # Data type of each element (int64, float32, etc.)
    print(data.ndim)       # Number of dimensions → 1D, 2D, 3D...
    print(data.size)       # Total count of elements in the array

    print(data.itemsize)   # Memory (in bytes) used by ONE element → depends on dtype
    print(data.nbytes)     # Total memory used by the entire array (size * itemsize)
    print(data.T)          # Transpose of the array → flips rows & columns (no effect on 1D arrays)


    """To convert int arr to float"""
    float_arr=data.astype(np.float64)
    print(float_arr)
data = np.array([[1,2,3],[4,5,6]])
properties(data)   
    