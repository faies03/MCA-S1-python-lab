with open("test.txt","r") as file:
    lines=file.readlines()
print("".join(lines[::2])) # that \n changes into next line
print([line.strip() for line in lines[::2]]) # comprehension