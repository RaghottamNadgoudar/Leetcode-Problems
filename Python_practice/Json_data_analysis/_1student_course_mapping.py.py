# students = [
#     ("Aarav", "Math"),
#     ("Diya", "English"),
#     ("Karan", "Physics"),
#     ("Aarav", "English"),
#     ("Meera", "Biology"),
#     ("Diya", "Math"),
#     ("Karan", "Chemistry"),
#     ("Aarav", "Computer Science"),
#     ("Meera", "English"),
#     ("Rohan", "Math"),
# ]

# Using this list, answer the following:
# List all unique courses offered.
# List all students who are enrolled in English.
# Create a dictionary where each key is a student’s name and the value is the set of courses they are enrolled in.

students = [
    ("Aarav", "Math"),
    ("Diya", "English"),
    ("Karan", "Physics"),
    ("Aarav", "English"),
    ("Meera", "Biology"),
    ("Diya", "Math"),
    ("Karan", "Chemistry"),
    ("Aarav", "Computer Science"),
    ("Meera", "English"),
    ("Rohan", "Math"),
]
courses=set()
english=[]
students_sub={}
for val in students:
    courses.add(val[1])
    if(val[0] not in students_sub):
        students_sub[val[0]]=set()
    students_sub[val[0]].add(val[1])
    if(val[1]=="English"):
        english.append(val[0])

print(courses)
print(english)
print(students)