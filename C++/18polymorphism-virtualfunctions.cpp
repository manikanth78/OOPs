#include <iostream>
using namespace std;

// Abstract base class
class Shape {
public:
    virtual void draw() = 0;  // pure virtual → must be implemented

    // // if virtual is not pure
    // virtual void draw(){
    //     cout<<"print general"<<endl;
    // }
};

// Derived class 1
class Circle : public Shape {
public:
    void draw() {
        cout << "Drawing Circle" << endl;
    }
};

// Derived class 2
class Square : public Shape {
    // forgot to implement draw()
    // ❌ If draw() is not pure virtual, this compiles, but behavior is wrong
};

int main() {
    // Circle works fine
    Shape* c = new Circle();
    c->draw();  // Output: Drawing Circle

    // Square object → ❌ Compile-time error because draw() is pure virtual
    // Shape* s = new Square(); // Error: must implement draw()


    // here if virtual is not pure it would print that virtual 
    // it would printed non pure virtual above commented
    

    return 0;
}
