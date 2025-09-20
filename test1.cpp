#include <iostream>
using namespace std;

class Foo {
public:
    Foo() { }
    ~Foo() { }
    void print() { cout << "print()" << endl; }
};

int main() {
    Foo *foo = nullptr;
    foo->print();
    return 0;
}