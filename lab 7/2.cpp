#include <iostream>
using namespace std;
void swapReference(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;
    cout << " x = " << x << ", y = " << y << endl;
}

int main() {
    int a = 10, b = 20;

    cout << " a = " << a << ", b = " << b << endl;

    // Call by reference
    swapReference(a, b);

    cout << " a = " << a << ", b = " << b << endl;

    return 0;
}