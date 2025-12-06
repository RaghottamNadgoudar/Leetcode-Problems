import numpy as np
a=np.array([[1,2,3],[4,5,6],[7,8,9]])
b=np.array([[2,4,6],[8,10,12],[14,16,18]])

print(np.intersect1d(a,b))  # Common elements of a and b
print(np.union1d(a,b))      # All unique elements from a and b
print(np.setdiff1d(a,b))    # Elements in a but not in b
print(np.setxor1d(a,b))     # Elements in a or b but not both
print(np.isin(a,b))         # Boolean array, True where elements of a are in b
print(np.in1d(a,b))         # Flattened boolean array, True where elements of a are in b
