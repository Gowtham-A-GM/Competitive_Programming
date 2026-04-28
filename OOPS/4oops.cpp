#include<bits/stdc++.h>
using namespace std;

class A {
public:
    void showA() { cout << "A\n"; }
};

class B: A {
public:
    void showB() { showA(); }
};



int main() {
    B b;
    b.showB();
    // C c;
    // c.showA();
    
    
    
    return 0;
}