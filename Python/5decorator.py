def greet(func):
    def wrapper():
        print("Alice")
        func()
        print("This is the decorator use case")
    return wrapper




@greet
def hello():
    print('Hello')

hello()