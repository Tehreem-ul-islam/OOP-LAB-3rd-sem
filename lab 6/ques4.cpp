#include<iostream>
using namespace std;
// 4. Triangle Validator and Type Checker 
// o  Input 3 sides of a triangle. Check: 
//   If it forms a valid triangle.
//   If valid, determine whether it is Equilateral, Isosceles, or Scalene.
//   Also check if it is a Right-angled Triangle.
int main() {
    int a,b,c;
    cout<<"enter 3 sides of a trangle :";
    cin>>a>>b>>c;
if (a+b>=c)
{
 if (a*a+b*b=c*c)
 {
    cout<<"right angled trangle :";
 }
   
}
else{
    cout<<"not a trangle :";
}
    return 0;
}