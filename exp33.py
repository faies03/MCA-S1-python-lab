file_name = input("Enter the file name: ")
lines = []

with open(file_name, "r", encoding="utf-8") as file:
    lines=file.readlines()
for line in lines:
    print(line.strip())
