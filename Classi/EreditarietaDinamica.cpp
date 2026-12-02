#include <iostream>
#include <cmath>

using namespace std;

class Rectangle {
protected:
    double base;
    double altezza;

public:
    virtual double area() {
        return base * altezza;
    }

    virtual double perimeter() {
        return 2 * base + 2 * altezza;
    }

    Rectangle(int m = 0, int n = 0) {
        base = abs(m);
        altezza = abs(n);
    }
};

class Triangle_Rect : public Rectangle {
public:
    double area() override {
        return Rectangle::area() / 2;
    }

    double perimeter() override {
        return base + altezza + sqrt(base * base + altezza * altezza);
    }

    Triangle_Rect(int m, int n) : Rectangle(m, n) {}
};

int main() {
    Triangle_Rect t = Triangle_Rect(3, 4);
    Rectangle &r = t;

    cout << t.perimeter() << '\t' << r.perimeter();

    return 0;
}