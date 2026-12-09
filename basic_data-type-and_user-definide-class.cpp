#include <iostream>
using namespace std;

class Distance {
    int meter;

public:
    Distance(int m) {
        meter = m;
    }

    void display() {
        cout << meter << " meters";
    }
};

int main() {
    Distance d = 100;
    d.display();
}





