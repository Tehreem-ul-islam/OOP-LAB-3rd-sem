#include<iostream>
using namespace std;
// 6. Number to Words (Switch-Case)
// o Input a digit (0–9) and print it in words.
// Example: Input → 7, Output → "Seven".
// o Extend the program to handle two-digit numbers (e.g., 42 → "Forty Two").
int main() {
    int n;
   for (  ;  ; )
   {
     cout<<"enter the number form (1-99):";
    cin>>n;
    if (n>=0&&n<100)
    {
      
    
    
    int a=n/10;

switch(a){
        case 1:
      cout<<"ten ";
        break;
     case 2:
      cout<<"twenty ";
        break;
         case 3:
      cout<<"thirty ";
        break;
         case 4:
      cout<<"fouty ";
        break;
         case 5:
      cout<<"fifty ";
        break;
         case 6:
      cout<<"sixty ";
        break;
       case 7:
      cout<<"seventy ";
        break;
         case 8:
      cout<<"eighty ";
        break;
         case 9:
      cout<<"ninty ";
        break;
    default:
        break;
    }
    a=n%10;
    switch (a)
    {
    case 1:
      cout<<"one\n";
        break;
     case 2:
      cout<<"two\n";
        break;
         case 3:
      cout<<"three\n";
        break;
         case 4:
      cout<<"four\n";
        break;
         case 5:
      cout<<"five\n";
        break;
         case 6:
      cout<<"six\n";
        break;
       case 7:
      cout<<"seven\n";
        break;
         case 8:
      cout<<"eight\n";
        break;
         case 9:
      cout<<"nine\n";
        break;
    default:
        break;
    }}
    else{
        cout<<"bye\n";
        return 0;
    }
   }
   
}