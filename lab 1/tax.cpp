#include<iostream>
using namespace std;

int main() {
     double x;
     
    cout<<"enter your amount";
    cin>>x;
    if (x<=250000)
    {
       cout<<"No tex total amount "<<x;
    }
    else if (x>250000&&x<500000)
    {
    cout<<" 5 percent tex total tex amount"<<x*(5)/100;
    }
    else if (x>=500000&&x<1000000)
    {
    cout<<" 20 percent tex total tex amount"<<x*(20)/100;
    }
    else
    cout<<" 30 percent tex total tex amount"<<x*(30)/100;
    return 0;
}
