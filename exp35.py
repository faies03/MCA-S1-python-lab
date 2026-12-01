#Write a program to append a file with contents accepted from a user.
contents=input("enter your contents : ")
with open("test.txt","a") as file:
    file.write(contents)
