from _2loadJson import load_data
dict={"one":"1","two":"2","three":"3","four":"4"}
cleaned_data=[]
unqiue_user=set()
def clean_data(data):
    for user in data:
        curr_rating=user['rating'].strip().lower()
        if(curr_rating in dict):
            curr_rating=dict[curr_rating]
        user['rating']=curr_rating   
        age=user.get("age")
        if(age==None):
            user["age"]=None
        if user["name"] in unqiue_user:
            continue
        unqiue_user.add(user["name"])        

        cleaned_data.append(user)
    return cleaned_data
            
