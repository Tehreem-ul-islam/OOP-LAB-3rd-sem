#include <iostream>
using namespace std;

// Create a menu-driven program that allows the user to perform the following operations
// repeatedly:
// 1. Find the factorial of a number.
// 2. Find the GCD of two numbers.
// 3. Find the LCM of two numbers.
void func(int fact, int a, int y)
{
    int x = 1;
    for (int i = 1; i <= fact; i++)
    {
        x = x * i;
    }
    cout << "fact is " << x;
    for (int i = 1; i; i++)
    {
        int b = a;
        a = a * i;
        for (int j = 1; i <= i; j++)
        {
            if (a == y * j)
            {
                cout << a;
                break;
            }
        }
        a = b;
    }

}
int main()
{
    int fact;
    int a, y;
    cin>>fact>>a>>y;
    func(fact, a, y);
    return 0;
}