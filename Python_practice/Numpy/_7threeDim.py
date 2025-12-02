import numpy as np

# Step 1: Create a 3D NumPy array
# Here we create a 3x3x3 array (3 layers, each with 3 rows and 3 columns)
array_3d = np.array([
    [[1, 2, 3],
     [4, 5, 6],
     [7, 8, 9]],

    [[10, 11, 12],
     [13, 14, 15],
     [16, 17, 18]],

    [[19, 20, 21],
     [22, 23, 24],
     [25, 26, 27]]
])

print("3D Array:\n", array_3d)

# Step 2: Indexing
# Access the first layer (layer index 0)
first_layer = array_3d[0]
print("\nFirst Layer:\n", first_layer)

# Access element at layer 1, row 2, column 0
element = array_3d[1, 2, 0]
print("\nElement at layer 1, row 2, col 0:", element)

# Access the second row of the third layer
second_row_third_layer = array_3d[2, 1, :]
print("\nSecond row of third layer:", second_row_third_layer)

# Access all elements in column 2 across all layers
column_2_all_layers = array_3d[:, :, 2]
print("\nColumn 2 across all layers:\n", column_2_all_layers)

# Boolean indexing: elements greater than 15
greater_than_15 = array_3d[array_3d > 15]
print("\nElements greater than 15:", greater_than_15)
