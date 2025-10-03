# open to open file 

f = open(r'C:\OOPS\Python\17file.txt',"a")               # here "a" auto create file
f.write('''Hi am Manikanth
        am best Student 
        I got placed in Cognizont as Junior Data Anyalsist''')
print("written to file done ")




d = open(r'C:\OOPS\Python\17file.txt','r')
print(d.read())