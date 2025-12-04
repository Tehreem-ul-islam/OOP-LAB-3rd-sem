#include <iostream>
using namespace std;
float si(float p, float r = 5.0, float t = 2.0) {
    return (p * r * t) / 100; }
int main() {
    float principal;
    cout << "Enter principal amount: ";
    cin >> principal;
    cout <<si(principal) << endl;
    cout << si(principal, 7.5) << endl;
    cout << "Simple Interest (custom r=8.0, t=3.0): " << si
(principal, 8.0, 3.0) << endl;
    return 0;
}