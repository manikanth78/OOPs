class Student:
    def __init__(self,name,marks):
        self.__name= name
        self.__marks= marks

    def get_marks(self):
        print(self.__marks)
        
    def set_marks(self,marks):
        self.__marks = marks

s1= Student('Alice',85)
s1.get_marks()
s1.set_marks(95)
s1.get_marks()