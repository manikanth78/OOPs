#Single Inheritance
class College:
    pass

class Student(College):
    pass



# Multiple Inheritance
class College:
    pass


class Department(College):
    pass

class Student(Department):
    pass


# Multilevel Inheritance 
class College:
    pass

class Department:
    pass

class Student(College,Department):
    pass



#Hybrid inheritance 
class Employee:
    pass


class Programmer(Employee):                  # here emplyoee to company and also programeer
    pass 

class Manager(Employee):                      # here he is to manger and programeer
    pass



# Hierachical Inheritance 
class A:
    pass

class B(A):
    pass

class C(A):
    pass 


class D(B,C):                          # note here will not have virtual it done by  "class.mro()"  meand "B" used first
    pass                                # so it called first if "C" used then C will be used

