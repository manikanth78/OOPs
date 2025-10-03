class Car:
    def __init__(self,type):
        self.type= type
        
    @staticmethod
    def start():
        print('Car Started..')
    
    @staticmethod
    def stop():
        print('Car Stopped..')
        
        
class Toyato(Car):
    def __init__ (self,name,type):
        self.name = name
        super().__init__(type)               #super method
    
car1 = Toyato("Fortuner","Disel")
print(car1.type)