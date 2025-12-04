#include <iostream>
using namespace std;
void swapPointer(int *x, int *y) {
    int temp = *x;  
    *x = *y;     
    *y = temp;   

    cout << " *x = " << *x << ", *y = " << *y << endl;
}
int main() {
    int a = 10, b = 20;

    cout << "a = " << a << ", b = " << b << endl;
    swapPointer(&a, &b);
    cout << "a = " << a << ", b = " << b << endl;
    return 0;
}