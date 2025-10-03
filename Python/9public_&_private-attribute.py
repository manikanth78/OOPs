
# using "__" befor attribute name makes it as private 
class Account:
    
    def __init__(self,number,password):
        self.acc_no = number
        self.__acc_pass = password
    
    def printprivate(self):
        print(self.__acc_pass)
        
a1=Account("12345","abcde")

print(a1.acc_no)
# print(a1.__acc_pass)               # here it will not be accessible outside as it is private
a1.printprivate()                    #as we know private can accessed in class block 