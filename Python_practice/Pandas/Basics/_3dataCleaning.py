import pandas as pd
path="../Data/raw_data.csv"
df=pd.read_csv(path)
print(df.info())
print(df.describe())
print(df.isnull())
print(df.isnull().sum())
mean=df["age"].mean()
df=df.fillna(mean)
df=df.bfill()
df["name"]=df["name"].str.lower().str.split(" ")
print(df)