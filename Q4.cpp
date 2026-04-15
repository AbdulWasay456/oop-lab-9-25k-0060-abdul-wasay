#include <iostream>
using namespace std;

class TrafficSystem {
    int value;

public:
    TrafficSystem(int v = 0) : value(v) {}

    TrafficSystem operator+(const TrafficSystem& t) {
        return TrafficSystem(value + t.value);
    }

    TrafficSystem operator-(const TrafficSystem& t) {
        return TrafficSystem(value - t.value);
    }

    TrafficSystem operator*(const TrafficSystem& t) {
        return TrafficSystem(value * t.value);
    }

    bool operator==(const TrafficSystem& t) {
        return value == t.value;
    }

    void show() const {
        cout << value << endl;
    }
};

int main() {
    TrafficSystem a(50), b(20);
    TrafficSystem c = a + b;

    TrafficSystem d(70), e(15);
    TrafficSystem f = d - e;

    TrafficSystem g(5), h(2);
    TrafficSystem i = g * h;

    TrafficSystem x(100), y(100);

    c.show();
    f.show();
    i.show();

    cout << (x == y ? "True" : "False") << endl;

    return 0;
}
