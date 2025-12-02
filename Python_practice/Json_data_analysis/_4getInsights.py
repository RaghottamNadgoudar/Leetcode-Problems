from _2loadJson import load_data
from _3cleanData import clean_data
def get_insights(data):
    total_user_rating=0
    poor_rating_percent=0
    for user in data:
        raw_rating=float(user['rating'])
        total_user_rating+=raw_rating
        if(raw_rating<3):
            poor_rating_percent+=1
    print(f"Average rating:{total_user_rating/len(data)} \n poor_rating_percent:{(poor_rating_percent/len(data)*100)}")
