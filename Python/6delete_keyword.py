class Student:
    
    def __init__(self,name):
        self.name=name
        
s1=Student('Alice')
print(s1.name)                 # prints name 
del s1
print(s1.name)                # here says no s1 present as it is deleted 