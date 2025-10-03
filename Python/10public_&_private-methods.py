class Student:
    def __init__(self,name=None):
        self.__name = name
    
    def __hello(self):                                  # private method 
        print('Hello,',self.__name)
        
    def greet(self,name):
        self.__name = name 
        self.__hello()
        
s1=Student()
s1.__hello()                               # cant accessed not show compile error as it is conceptional
s1.greet('Bob')

