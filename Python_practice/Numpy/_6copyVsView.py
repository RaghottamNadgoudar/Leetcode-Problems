import numpy as np

""""""  # Empty docstring / placeholder

data = [1,2,3,4,5,6,7]
np_data = np.array(data)   # Convert list to NumPy array

sub_data = data[1:3]       # List slicing → always creates a copy
sub_np_data = np_data[1:3] # NumPy slicing → usually returns a view (shares memory)

sub_data[0] = 200           # Modifies the copy → original 'data' remains unchanged
sub_np_data[0] = 200        # Modifies the view → original 'np_data' changes

print(data)                 # Python list unchanged → [1, 2, 3, 4, 5, 6, 7]
print(np_data)              # NumPy array changed → [1 200 3 4 5 6 7]

sub_np_data2 = np_data[1:4].copy()  # Explicit copy → independent of original array
# sub_np_data2[2] = 200              # Modifying this will NOT affect 'np_data'

print(np_data, sub_np_data2)        # np_data = original array (view affected earlier), sub_np_data2 = independent copy

