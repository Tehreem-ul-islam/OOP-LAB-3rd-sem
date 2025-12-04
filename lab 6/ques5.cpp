#include <iostream>
using namespace std;
// 5. Student Grade with Division (If-Else + Nested Conditions)
// o Input 5 subject marks, calculate percentage, and assign:
//  ≥ 90 → Grade A (Distinction)
//  75–89 → Grade B (First Division)
//  60–74 → Grade C (Second Division)
//  40–59 → Grade D (Pass)
//  < 40 → Fail
int main()
{
    int arr[5];
    for (int i = 0; i < 5; i++)
    {
        cout << "Enter marks of " << i + 1 << " subject : ";
        cin>>arr[i];
    }

    int sum = 0;
    for (int i = 0; i < 5; i++)
    {
        sum = sum + arr[i];
    }
    float percentage = (sum / 500.0) * 100;
for (int i = 0; i < 5; i++)
{
    if (arr[i]>=40)
    {
        if (arr[i]>=90&&arr[i]<=100)
        {
            cout<<"you got grade A in subject "<<i+1<<" \n";
        }
        else if (arr[i]>=75&&arr[i]<=89)
        {
            cout<<"you got grade B in subject "<<i+1<<" \n";
        }
        else if (arr[i]>=60&&arr[i]<=74)
        {
            cout<<"you got grade C in subject "<<i+1<<" \n";
        }
        else if (arr[i]>=40&&arr[i]<=59)
        {
            cout<<"you got grade D in subject "<<i+1<<" \n";
        }
        
    }
    else{
        cout<<"fail in subject "<<i+1<<" \n";
    }
    
}

// Display overall percentage and grade
cout << "\nOverall Percentage: " << percentage << "%" << endl;
cout << "Overall Grade: ";
if (percentage >= 90) {
    cout << "A (Distinction)" << endl;
} else if (percentage >= 75) {
    cout << "B (First Division)" << endl;
} else if (percentage >= 60) {
    cout << "C (Second Division)" << endl;
} else if (percentage >= 40) {
    cout << "D (Pass)" << endl;
} else {
    cout << "Fail" << endl;
}

    return 0;
}
