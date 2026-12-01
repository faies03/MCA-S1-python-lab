#find the lenghtiest line 
with open("test.txt","r") as file:
    print(max(file,key=len))  #max(file, key=len) processes the lines one at a time.

#Extract all phone numbers from a file

import re
pattern=r"^\+91[0-9]{10}$"
with open("test.txt","r") as file:
    lines=file.readlines()
    lines=[i for i in lines if re.fullmatch(i)]
