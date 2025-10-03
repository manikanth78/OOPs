class Student:
    def __init__(self,name):
        self.name = name 
        
        
    def __str__(self):                                                 # dunder function 
        return f'My name is {self.name}'           
    
    
             
s= Student('Alice')
print(s)