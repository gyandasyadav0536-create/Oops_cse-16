#include <iostream>
using namespace std;
class calculator{
public:
int add(int a, int b) {
    return a + b;
}

double add(double a, double b) {
    return a + b;
}

int add(int a, int b, int c) {
    return a + b + c;
}
};

int main() {
calculator c;
    cout << c.add(10, 20) << endl;   
    cout << c.add(5.5, 6.5) << endl;     
    cout << c.add(1, 2, 3) << endl;      
    return 0;
}