#include<iostream>
using namespace std;
#include<cmath>
int main() {
    int n;
    cout<<"Enter value of n : ";
    cin>>n;
    double x,y;
   int limit=sqrt(n);
   for (int x = 0; x <=limit; x++) {
       for (int y = 0; y <=limit; y++) {
           int a=x*x+y*y;
           if (a>n)
           {
           break;
           }
           else if (a<n)
           {
           continue;
           }
          else if (a==n)
          {
            cout<<"x is : " <<x<<"y is :"<<y<<"\n";
          }
          
           
       }

   }

    return 0;
}