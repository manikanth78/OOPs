# base class
class Car:
    @staticmethod
    def start():
        print("Car Started")


# Derived Class
class Toyato(Car):                         # here car inheritated 
    def __init__(self,name):
        self.name = name 
        
c1=Toyato("Fortuner")
c1.start()
print(f'Car name is {c1.name}')