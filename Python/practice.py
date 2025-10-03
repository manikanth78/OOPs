class Student:
    def __init__(self):
        pass
    
    def setters(self,name,marks1,marks2,marks3):
        self.name= name
        self.marks1=marks1
        self.marks2=marks2
        self.marks3=marks3    
        
    def average(self):
        # print(self.name)
        print(f"AVERAGE of {self.name} is :-",(self.marks1+self.marks2+self.marks3)/3 )
    
s1=Student()

s1.average()