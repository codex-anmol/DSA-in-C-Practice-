//wap to find percentage of 4 no.given by user from parentclass to child class using single inheritance
#include <iostream>
using namespace std;

class Parent {
protected:
    float marks[4];
public:
    void input() {
        cout << "Enter marks of 4 subjects: ";
        for (int i = 0; i < 4; i++) {
            cin >> marks[i];
        }
    }
};

class Child : public Parent {
public:
    float calculatePercentage() {
        float total = 0;
        for (int i = 0; i < 4; i++) {
            total += marks[i];
        }
        return (total / 400) * 100;
    }
};

int main() {
    Child c;
    c.input();
    cout << "Percentage: " << c.calculatePercentage() << "%" << endl;
    return 0;
}