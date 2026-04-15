#include <iostream>
using namespace std;

class Complex {
    int r, i;

public:
    Complex(int x = 0, int y = 0) : r(x), i(y) {}

    Complex operator+(const Complex& obj) {
        return Complex(r + obj.r, i + obj.i);
    }

    Complex operator-(const Complex& obj) {
        return Complex(r - obj.r, i - obj.i);
    }

    Complex operator*(const Complex& obj) {
        return Complex((r * obj.r - i * obj.i), (r * obj.i + i * obj.r));
    }

    bool operator==(const Complex& obj) {
        return (r == obj.r && i == obj.i);
    }

    void show() const {
        if (i < 0)
            cout << r << " - " << -i << "i";
        else
            cout << r << " + " << i << "i";
    }
};

int main() {
    Complex a(3,4), b(1,2);
    Complex c(8,3), d(5,6);
    Complex e(2,3), f(1,4);
    Complex x(3,5), y(3,5), z(4,5);

    cout << "Addition: ";
    (a + b).show();
    cout << endl;

    cout << "Subtraction: ";
    (c - d).show();
    cout << endl;

    cout << "Multiplication: ";
    (e * f).show();
    cout << endl;

    cout << "Equality (3 + 5i == 3 + 5i): ";
    cout << ((x == y) ? "True" : "False") << endl;

    cout << "Equality (3 + 5i == 4 + 5i): ";
    cout << ((x == z) ? "True" : "False") << endl;

    return 0;
}
