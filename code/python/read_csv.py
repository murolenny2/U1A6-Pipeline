import pandas as pd

df = pd.read_csv("data/raw/U1A6_sample.csv")

print(df.head())
print("Muestras:", len(df))