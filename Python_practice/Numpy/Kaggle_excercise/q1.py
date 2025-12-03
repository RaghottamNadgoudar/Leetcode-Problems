import numpy as np


# Question : Create a 3×3 numpy array of all True’s
data=np.full((3,3),True)
print(data,data.dtype)
data=np.ones((9),dtype=bool).reshape(3,3)
print(data,data.dtype)
data=np.full((9),True,dtype=bool).reshape((3,3))


# Question : Extract all odd numbers from array
# input: arr = np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
# output: array([1, 3, 5, 7, 9])
data=np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
print(data[data%2!=0])
print(data[1::2])

# Question: Replace all odd numbers in arr with -1
# input: arr = np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
# output: array([ 0, -1,  2, -1,  4, -1,  6, -1,  8, -1])

data=np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
data[data%2!=0]=-1
print(data)


# Question: Replace all odd numbers in arr with -1 without changing arr
# input: arr = np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
# output: out
# array([ 0, -1,  2, -1,  4, -1,  6, -1,  8, -1])
data=np.array([0, 1, 2, 3, 4, 5, 6, 7, 8, 9])
data1=data.copy()
data1[data1%2!=0]=-1
print(data1)

# Question: Convert a 1D array to a 2D array with 2 rows
# input: np.arange(10)
# output array([[0, 1, 2, 3, 4],
#               [5, 6, 7, 8, 9]])

data=np.arange(10)
data=data.reshape(2,5)
print(data)

# Question: Stack arrays a and b vertically
# input: a = np.arange(10).reshape(2,-1)
#        b = np.repeat(1, 10).reshape(2,-1)

# output: array([[0, 1, 2, 3, 4],
#                [5, 6, 7, 8, 9],
#                [1, 1, 1, 1, 1],
#                [1, 1, 1, 1, 1]])
data=np.arange(10).reshape(2,-1)
data1=np.repeat(1,10).reshape(2,-1)
print(np.vstack((data,data1)))

# Question: Stack the arrays a and b horizontally.

# Input: a = np.arange(10).reshape(2,-1)
#        b = np.repeat(1, 10).reshape(2,-1)
# Output: array([[0, 1, 2, 3, 4, 1, 1, 1, 1, 1],
#                [5, 6, 7, 8, 9, 1, 1, 1, 1, 1]])
data=np.arange(10).reshape(2,-1)
data1=np.repeat(1,10).reshape(2,-1)
print(np.hstack((data,data1)))


# Question: Create the following pattern without hardcoding. Use only numpy functions and the below input array a.

# Input: a = np.array([1,2,3])
# Output: array([1, 1, 1, 2, 2, 2, 3, 3, 3, 1, 2, 3, 1, 2, 3, 1, 2, 3])
data=np.array([1,2,3])
a=np.tile(data,3)
b=np.repeat(data,3)
print(np.hstack((b,a)))
print(np.r_[b,a])

# Question: Get the common items between a and b

# Input: a = np.array([1,2,3,2,3,4,3,4,5,6])
#        b = np.array([7,2,10,2,7,4,9,4,9,8])

# Output: array([2, 4])

a = np.array([1,2,3,2,3,4,3,4,5,6])
b = np.array([7,2,10,2,7,4,9,4,9,8])
print(np.intersect1d(a,b))

# Question: From array a remove all items present in array b

# Input: a = np.array([1,2,3,4,5])
#        b = np.array([5,6,7,8,9])

# Output: array([1,2,3,4])

a=np.array([1,2,3,4,5])
b=np.array([5,6,7,8,9])
print(np.setdiff1d(a,b))

# Question: Get the positions where elements of a and b match

# Input: a = np.array([1,2,3,2,3,4,3,4,5,6])
#        b = np.array([7,2,10,2,7,4,9,4,9,8])

# Output: (array([1, 3, 5, 7]),)
a = np.array([1,2,3,2,3,4,3,4,5,6])
b = np.array([7,2,10,2,7,4,9,4,9,8])
print(np.where(a==b))

# Question: Get all items between 5 and 10 from a.

# Input: a = np.array([2, 6, 1, 9, 10, 3, 27])
# Output: (array([6, 9, 10]),)

a = np.array([2, 6, 1, 9, 10, 3, 27])
print(a[(a>5) & (a<=10)])

# Output:
# a = np.array([5, 7, 9, 8, 6, 4, 5])
# b = np.array([6, 3, 4, 8, 9, 7, 1])
# pair_max(a, b)
# array([ 6.,  7.,  9.,  8.,  9.,  7.,  5.])
def maxx(x, y):
    """Get the maximum of two items"""
    if x >= y:
        return x
    else:
        return y
a = np.array([5, 7, 9, 8, 6, 4, 5])
b = np.array([6, 3, 4, 8, 9, 7, 1])
n=a.size
data=[]
for i in range(n):
    data.append(a[i]+b[i])
print(np.array(data))

# Question: Swap columns 1 and 2 in the array arr.

# Input:
arr = np.arange(9).reshape(3,3)
print(arr)
print(arr[:,[1,0,2]])
# Question: Swap rows 1 and 2 in the array arr:
arr=np.arange(9).reshape(3,3)

print(arr[[1,0,2],:])

# Question: Reverse the rows of a 2D array arr.

# Input:

arr = np.arange(9).reshape(3,3)
print(arr[[2,1,0],:])

# Question: Reverse the columns of a 2D array arr.

# Input: arr = np.arange(9).reshape(3,3)

# Solution

arr = np.arange(9).reshape(3,3)
print(arr[:,::-1])