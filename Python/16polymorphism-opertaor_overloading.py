class Vector:
    def __init__(self,i,j,k):
        self.i =i
        self.j =j
        self.k =k
     
    def __str__(self):
        return f'{self.i}i + {self.j}j + {self.k}k' 
     
       
    def __add__(self,x):                                                          # operator overloading handled 
        return Vector(self.i+x.i , self.j+x.j,  self.k+x.k )
    
c1 = Vector(1,2,3)
print(c1)

c2 = Vector(5,6,7)
print(c2) 

print(c1 + c2)                       # operator overloaded 
print(type(c1+c2))