#include <iostream>
using namespace std;

class Student {
    string name;
    float g1, g2, g3;

public:
    Student(string n, float a, float b, float c) {
        name = n;
        g1 = a;
        g2 = b;
        g3 = c;
    }

    void show() {
        cout << name << " " << g1 << " " << g2 << " " << g3 << endl;
    }

    friend class Teacher;
    friend float calculateAverageGrade(Student);
};

class Teacher {
public:
    void updateGrade(Student &s, int which, float value) {
        if (which == 1) s.g1 = value;
        else if (which == 2) s.g2 = value;
        else if (which == 3) s.g3 = value;
    }
};

float calculateAverageGrade(Student s) {
    return (s.g1 + s.g2 + s.g3) / 3;
}

int main() {
    Student s("Abdul Wasay", 80, 87, 99);

    cout << "Original: ";
    s.show();

    Teacher t;
    t.updateGrade(s, 2, 95);

    cout << "Updated: ";
    s.show();

    cout << "Average: " << calculateAverageGrade(s) << endl;

    return 0;
}
