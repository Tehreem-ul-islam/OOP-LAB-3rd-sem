#include<iostream>
using namespace std;
// Write a program to process weekly employee time cards for all employees of an
// organization. Each employee will have three data items: an identification number, the
// hourly wage rate, and the number of hours worked during a given week. Each employee is
// to be paid time and a half for all hours worked over 40. A tax amount of 3.625% of gross
// salary will be deducted. The program output should show the employee’s number and net
// pay. Display the total payroll and the average amount paid at the end of the run.
int main() {
    int emp;
    cout<<"enter number of employee\n";
    cin>>emp;
    cout<<"no of employee : "<<emp;
    int work;
    cout<<"\nenter number of hours you have work : ";
    cin>>work;
    int pay;
    int x;
    if(work>=40)
    {
    int x=pay*1.5-3.625/100;
    } 
    cout<<x;
    return 0;
}