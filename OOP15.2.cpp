#include <iostream>
#include <cmath>
using namespace std;

class Equation {
public:
    virtual void roots() = 0;
};

class LinearEquation : public Equation {
private:
    double a, b;
public:
    LinearEquation(double a, double b) : a{a}, b{b} {}

    void roots() override {
        if (a != 0) { cout << "x = " << -b / a << endl; }
        else { cout << "The equation is not linear" << endl; }
    }
};

class QuadraticEquation : public Equation {
private:
    double a, b, c;
public:
    QuadraticEquation(double a, double b, double c) : a{a}, b{b}, c{c} {}

    void roots() override {
        double d = b * b - 4 * a * c;
        if (d > 0) {
            cout << "x1 = " << (-b + sqrt(d)) / 2 * a << endl;
            cout << "x2 = " << (-b - sqrt(d)) / 2 * a << endl;
        }
        else if (d == 0) { cout << "x = " << -b / 2 * a << endl; }
        else { cout << "No roots" << endl; }
    }
};

int main()
{
    LinearEquation l(2, 4);
    QuadraticEquation q(1, -5, 6);

    l.roots();

    cout << endl;

    q.roots();

    return 0;
}