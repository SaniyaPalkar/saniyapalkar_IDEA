#include <iostream>
using namespace std;

class Employee {
    string name;
    int id;
    float salary;
public:
    void input() {
        cin >> name >> id >> salary;
    }
    void show() {
        cout << name << " " << id << " " << salary;
    }
};

int main() {
    Employee e;
    e.input();
    e.show();
}
