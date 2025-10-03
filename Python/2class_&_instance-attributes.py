class Student:
    college_name="ABC_College"            # class attribute which will same for every object created to it 
    
    def __init__(self,name):
        self.name = name                 #instance attribute 
        

s1= Student("Alice")
s2=Student("Bob")
print(s1.name,"  ",s1.college_name)
print(s2.name,"   ",s2.college_name)