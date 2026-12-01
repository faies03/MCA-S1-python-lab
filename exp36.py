#find the lenghtiest line 
with open("test.txt","r") as file:
    print(max(file,key=len))  #max(file, key=len) processes the lines one at a time.

#Extract all phone numbers from a file

import re
pattern = re.compile(r"(?<!\d)\+91[0-9]{10}(?!\d)") #reusable object
with open("test.txt", "r") as file:
    phone_numbers = pattern.findall(file.read())

print(phone_numbers)

#pattern find

with open("test.txt","r") as file:
    print(re.findall("python",file.read()))

#Remove all comment lines from a file.

import re

with open("test.txt", "r") as file:
    text = file.read()

text = re.sub(r"#.*", "", text)

print(text)