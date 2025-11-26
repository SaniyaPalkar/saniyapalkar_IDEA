#include <iostream>
using namespace std;

class Student {
    string name;
    int roll;
    float marks;
public:
    void input() {
        cin >> name >> roll >> marks;
    }
    void display() {
        cout << name << " " << roll << " " << marks;
    }
};

int main() {
    Student s;
    s.input();
    s.display();
}
