#include <iostream>
using namespace std;

class Counter {
public:
    static int count;   // static variable shared by all objects

    Counter() {
        count++;       // increment count whenever object is created
    }

    void show() {
        cout << count << endl;
    }
};

// Definition of static variable
int Counter::count = 0;

int main() {
    Counter c1;
    c1.show();  // 1

    Counter c2;
    c2.show();  // 2

    Counter c3;
    c3.show();  // 3

    return 0;
}
