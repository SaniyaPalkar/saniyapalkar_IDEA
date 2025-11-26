#include <iostream>
using namespace std;

class Dog {
    string name;
public:
    void setName(string n) {
        name = n;
    }
    void bark() {
        cout << name << " is barking";
    }
};

int main() {
    Dog d;
    string n;
    cin >> n;
    d.setName(n);
    d.bark();
}
