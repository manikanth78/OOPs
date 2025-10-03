class Student:
    
    def __init__(self,name):
        self.name= name
        
        
         
    def greet(self):
        print('Hello,',self.name)
      
    @staticmethod        #decorator
    def greet1():
        print("Hello,Students")
        
s1=Student("Alice")
s1.greet()
s1.greet1()



