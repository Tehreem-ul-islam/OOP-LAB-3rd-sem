#include <iostream>
using namespace std;
// 2. Write a program that calculates the user’s body mass index (BMI) and categorizes it as
// underweight, normal, overweight, or obese, based on the following table from the United States
// Centers for Disease Control:
// BMI Weight Status
// Below 18.5 Underweight
// 18.5–24.9 Normal
// 25.0–29.9 Overweight
// 30.0 and above Obese
// To calculate BMI based on weight in pounds ( wt_lb ) and height in inches ( ht_in ), use this
// formula (rounded to tenths):
// 703 * wt
// lb /ht
// in2
// _
// _
// Prompt the user to enter weight in pounds and height in inches.
int main() {
    double weight, height, bmi;
    cout << "Enter your weight in pounds: ";
    cin >> weight;
    cout << "Enter your height in inches: ";
    cin >> height;
    bmi = (703 * weight) / (height * height);
    cout << "Your BMI is: " << bmi << endl;
    if (bmi < 18.5) {
        cout << "Category: Underweight" << endl;
    } else if (bmi < 25.0) {
        cout << "Category: Normal" << endl;
    } else if (bmi < 30.0) {
        cout << "Category: Overweight" << endl;
    } else {
        cout << "Category: Obese" << endl;
    }

    return 0;
}