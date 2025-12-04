#include <iostream>
#include <string>
using namespace std;

int sum(int a, int b) {
    return a + b;
}
int sum(int a, int b, int c) {
   return a + b + c;
}
string sum(string s1, string s2) {
    return s1 + s2; 
}
int main() {
    cout << sum(5, 10) << endl;
    cout << sum(2, 4, 6) << endl;
    string s1 = "Hello ";
    string s2 = "World!";
    cout << sum(s1, s2) << endl;
    return 0;
}