#include<iostream>
using namespace std;
// 3. Electricity Bill Calculator (If-Else Ladder)
// o Calculate bill as per units consumed:
//  First 100 units → ₹1.5/unit
//  Next 100 units → ₹2.5/unit
//  Beyond 200 units → ₹4.0/unit
// o If bill > 500, add 10% surcharge.
int main() {
 int n;
 cout<<"enter no of hours :";
 cin>>n;
 if (n<100)
 {
   cout<<"total price"<<n*1.5;
 }
 else if (n>100&&n<200)
 {
    int a=n-100;
   cout<<"total price :"<<100*1.5+a*2.5;
 }
 else if (n>200&&n<500)
 {
    int a=n-200;
   cout<<"total price : "<<100*1.5+100*2.5+a*4;
 }
 else if (n>500)
 {
    int a=n-500;
   cout<<"total price :"<<100*1.5+100*2.5+300*4+a*10;
 }
 
    return 0;
}