# class created 
class Student:
    
    # default constructor
    def __init__(self):
        pass
    
    # parameterized constructor
    def __init__(self,name):
        self.name = name

s1=Student("Alice")  # object created
print(s1.name)