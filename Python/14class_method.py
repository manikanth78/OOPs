class Student:
    clg_name ='ABC _college'
    
    def __init__(self,name):
        self.name= name
        
    def changeclgname(self,cg_name):
        self.clg_name = cg_name 
s1= Student("Alice")
print(s1.name,"College name:-",s1.clg_name)
s2= Student()