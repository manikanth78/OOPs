#include <iostream>
using namespace std;

class Students {
private:
    int age;
    string name;
    string usn;

    // Friend function declaration
    friend void print(Students s);

public:
    Students(string a, int b, string c) {
        name = a;
        age = b;
        usn = c;
    }
};

// Friend function definition (outside class)
void print(Students s) {
    cout << s.name << endl;
    cout << s.age << endl;
    cout << s.usn << endl;
}

int main() {
    Students s("A", 21, "052");
    print(s);   // Call friend function like a normal function
    return 0;
}
