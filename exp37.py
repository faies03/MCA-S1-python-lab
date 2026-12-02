class rectangle:
    def __init__(s,l=0,b=0):
        s.length=l
        s.breadth=b
    def area(s):
        s.a=s.length*s.breadth
        return s.a
    def perimeter(s):
        return 2*(s.length*s.breadth)
obj1=rectangle(10,20)
obj2=rectangle(10,15)
print(obj1.area())

if obj1.area()>obj2.area():
    print("rectangle one is bigger than one")
else:
    print("rectangle two is bigger than one ")