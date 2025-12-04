#include<iostream>
using namespace std;
int main() {
    int x;
    do
    {
        int rev=0;
        cin>>x;
        int temp=x;
        while (temp>0)
        {
           int a=temp%10;
           rev=rev*10+a;
           temp=temp/10;
        }
        cout<<rev<<endl;
    } while (x!=0);
    
    return 0;
}
// Assignment 6: Do-While with Number Reversal
// Write a program that repeatedly asks the user to input a positive integer and then reverses the
// digits of the number. For example, input 1234 should output 4321. Stop the program when the
// user enters 0.