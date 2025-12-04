#include <iostream>
using namespace std;

int main()
{
    int x;
    cin>>x;
    for (int i = 0; i < x; i++)
    {
        for (int j = i; j < x - 1; j++)
        {
            cout << " ";
        }
        for (int j = 1; j <= (2*i+1); j++)
        {
            cout<<j;
        }
        cout<<endl;
    }
    return 0;
}