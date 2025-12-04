#include<iostream>
using namespace std;

int main() {
    int x;
    cin>>x;
    int isprime=1;
    for (int i = 2; i < x/2; i++)
    {
        if (x%i==0)
        {
          isprime=0;
          cout<<"not a prime";
          break;
        }  
    }
    if (isprime==1)
    {
     cout<<"prime";
    }
    
    
    
    return 0;

}