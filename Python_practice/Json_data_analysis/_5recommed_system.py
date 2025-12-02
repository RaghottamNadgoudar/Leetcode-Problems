from _2loadJson import load_data
from _3cleanData import clean_data
from _4getInsights import get_insights
recommendations=[]
def recommend(data):
    for user in data:
        rating=float(user["rating"])
        if(rating>=4):
            user["recommend"]="Samsung"
        else:
            user["recommend"]="Apple"
        recommendations.append(user)
    return recommendations
    
