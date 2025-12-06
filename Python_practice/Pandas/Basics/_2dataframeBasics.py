import pandas as pd
data={
    "team":["A","A","B","B","C"],
    "values":[10,10,20,20,30]
}
df=pd.DataFrame(data)
print(df.groupby("team").sum())