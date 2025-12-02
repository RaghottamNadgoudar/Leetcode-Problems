import numpy as np

arr1 = np.zeros((5,4))          # Creates a 5x4 matrix filled with 0s (float64 by default)
arr2 = np.ones((5,))            # Creates a 1D array of length 5 filled with 1s
arr3 = np.full((3,3), 2)        # Creates a 3x3 matrix filled with the value 2
arr4 = np.linspace(1,100,10)    # 10 evenly spaced numbers from 1 to 100 (inclusive)
arr5 = np.arange(1,100,3)       # Numbers from 1 to <100 with step size 3
arr6 = np.eye(6)                # 6x6 identity matrix (1s on diagonal)
arr7 = np.identity(7)           # 7x7 identity matrix (same as eye)
arr8 = np.diag((1,2,3,4))       # Creates a diagonal matrix with given values on main diagonal
arr9 = np.empty((3,4))          # Creates a 3x4 uninitialized array (random garbage values)
arr10 = np.tri(4)               # 4x4 lower triangular matrix of 1s
arr11 = np.tile([1,2,3], 3)     # Repeats the list [1,2,3] exactly 3 times → [1,2,3,1,2,3,1,2,3]
arr12 = np.repeat([1,2,3], 3)   # Repeats each element 3 times → [1,1,1,2,2,2,3,3,3]

