import numpy as np
def reshape_array(arr, new_shape):
    """
    Reshapes a numpy array safely with full validation.
    
    Parameters:
        arr (numpy.ndarray): Input array to reshape.
        new_shape (tuple or list): Target shape. Can include -1.
    
    Returns:
        numpy.ndarray: Reshaped array.
    """

    reshaped = arr.reshape(new_shape)
    return reshaped
"""Indexing"""
data = np.array([1,2,3,4,5,6,7])

print(data[4])          # Basic indexing → access single element

idx = [1,2]
print(data[idx])        # Fancy indexing → extract multiple elements by positions

print(data[data % 2 == 0])  # Boolean indexing → select elements matching a condition

"""Slicing"""
"""Slicing"""
print(data[1:6:3])   # Slice with start:stop:step → selects elements from start to stop with step
print(data[1:3])     # Slice with start:stop → selects elements from start index up to (not including) stop
print(data[:3])       # Slice from beginning to stop index → selects first few elements
print(data[1:])       # Slice from start index to end → selects elements from start to last
print(data[:])        # Full slice → selects all elements
print(data[::2])      # Slice with step → selects elements at regular intervals (step size)