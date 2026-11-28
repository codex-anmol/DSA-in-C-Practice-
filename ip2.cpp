//wap ro take 2 input from user and print the sum using +(operator overloading) operator

#include <iostream>
using namespace std;
class Sum {
    int a, b;
public:
    void input() {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }
    Sum operator+(Sum s) {
        Sum temp;
        temp.a = a + s.a;
        temp.b = b + s.b;
        return temp;
    }
    void display() {
        cout << "Sum: " << a << " + " << b << endl;
    }
};
int main() {
    Sum s1, s2, s3;
    s1.input();
    s2.input();
    s3 = s1 + s2;
    s3.display();
    return 0;
}
/*#include <iostream>
using namespace std;

class ShoppingCart {
private:
    int itemCount;
    int totalAmount;

public:
    ShoppingCart(int items, int amount) {
        itemCount = items;
        totalAmount = amount;
    }

    ShoppingCart operator+(ShoppingCart obj) {
        ShoppingCart temp(0, 0);

        temp.itemCount = itemCount + obj.itemCount;
        temp.totalAmount = totalAmount + obj.totalAmount;

        return temp;
    }

    void display() {
        cout << "Total Items = " << itemCount << endl;
        cout << "Total Amount = " << totalAmount << endl;
    }
};

int main() {
    int items1, amount1;
    int items2, amount2;

    cin >> items1 >> amount1;
    cin >> items2 >> amount2;

    ShoppingCart c1(items1, amount1);
    ShoppingCart c2(items2, amount2);

    ShoppingCart c3 = c1 + c2;

    c3.display();

    return 0;
}*/