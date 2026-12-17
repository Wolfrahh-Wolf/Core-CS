#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class ShapeCalculator {

public:
    // Area of Circle
    void area(int radius) {
        double ans = 3.14 * radius * radius;
        cout << "Area of Circle : " << (int)ans << endl;
    }

    // Area of Rectangle
    void area(int length, int width) {
        int ans = length * width;
        cout << "Area of Rectangle : " << ans << endl;
    }

    // Area of Trapezoid
    void area(int base1, int base2, int height) {
        double ans = 0.5 * (base1 + base2) * height;
        cout << "Area of Trapezoid : " << (int)ans << endl;
    }
};

int main(){

    return 0;
}
