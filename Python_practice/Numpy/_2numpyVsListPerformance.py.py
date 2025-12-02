import numpy as np
import time
import sys
limit=1_00_00_000
def npVsList(limit):
    a=list(range(limit))
    np_data=np.array(a)
    start=time.time()
    sq_list=[x**2 for x in a]
    end=time.time()
    print(f"Time taken for list {end-start} seconds")
    start=time.time()
    sq_list=np_data**2
    end=time.time()
    print(f"Time taken for list {end-start} seconds")
    print("List memory:", sys.getsizeof(a) + len(a)*sys.getsizeof(a[0]), "bytes")
    print("NumPy memory:", np_data.nbytes, "bytes")
    
npVsList(limit)
    
    
    