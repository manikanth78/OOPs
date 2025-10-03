 # @property and @variable.setter are the advanced level of setters and getter 
 # where @propert used set 
 #variable.setters to set particular variable 
 
 
class Student:
    def __init__(self,name,marks):
        self.__name  =  name
        self.__marks = marks
         
         
    @property
    def marks(self):
        return self.__marks                         # here it only returns not any thing it just to return 
    
    @marks.setter                                   # variable.setter here the variable name should equal to function name 
    def marks(self,marks):
        self.__marks = marks
         
         
s1= Student("Alice",85)
print(s1.marks)                         #instead of function used attribute this is due to property 
s1.marks = 150                           # marks set as normal without any function 
print(s1.marks)