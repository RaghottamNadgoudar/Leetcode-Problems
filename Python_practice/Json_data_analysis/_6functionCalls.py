from _2loadJson import load_data
from _3cleanData import clean_data
from _4getInsights import get_insights
from _5recommed_system import recommend
path="data.json"
data=load_data(path)
cleaned_data=clean_data(data)
get_insights(cleaned_data)
recommended=recommend(cleaned_data)
print(recommended)