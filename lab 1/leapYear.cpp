
#include<iostream>
using namespace std;

int main() {
    int x;
    cout<<"enter year :";
    cin>>x;
     if (x%4==0&&x!=100||x%400==0)
    {
   cout<<"leap Year";
    }
    else
    cout<<"not a leap";
    return 0;
}