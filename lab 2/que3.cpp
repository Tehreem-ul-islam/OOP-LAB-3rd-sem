#include <iostream>
using namespace std;
// 5. Write a program that interacts with the user like this:
// (1) Carbon monoxide
// (2) Hydrocarbons
// (3) Nitrogen oxides
// (4) Nonmethane hydrocarbons
// Enter pollutant number>> 2
// Enter number of grams emitted per mile>> 0.35
// Enter odometer reading>> 40112
// Emissions exceed permitted level of 0.31 grams/mile.
// Use the table of emissions limits below to determine the appropriate message.
// First 50,000 Miles Second 50,000 Miles
// carbon Monoxide monoxide 3.4 grams/mile 4.2 grams/mile
// hydrocarbons 0.31 grams/mile 0.39 grams/mile
// nitrogen oxides 0.4 grams/mile 0.5 grams/mile
//Nonmethane hydrocarbons 0.25 grams/mile 0.31 grams/mile
int main() {
    int pollutant;
    double gramsPerMile, odometer, permitted = 0.0;

    cout << "(1) Carbon monoxide" << endl;
    cout << "(2) Hydrocarbons" << endl;
    cout << "(3) Nitrogen oxides" << endl;
    cout << "(4) Nonmethane hydrocarbons" << endl;

    cout << "Enter pollutant number (1-4): ";
    cin >> pollutant;

    cout << "Enter number of grams emitted per mile: ";
    cin >> gramsPerMile;

    cout << "Enter odometer reading: ";
    cin >> odometer;

    // determine permitted level
    switch (pollutant) {
        case 1: // Carbon monoxide
            permitted = (odometer <= 50000) ? 3.4 : 4.2;
            break;
        case 2: // Hydrocarbons
            permitted = (odometer <= 50000) ? 0.31 : 0.39;
            break;
        case 3: // Nitrogen oxides
            permitted = (odometer <= 50000) ? 0.40 : 0.50;
            break;
        case 4: // Nonmethane hydrocarbons
            permitted = (odometer <= 50000) ? 0.25 : 0.31;
            break;
        default:
            cout << "Invalid pollutant number!" << endl;
            return 0;
    }

    // compare emissions
    if (gramsPerMile > permitted) {
        cout << "Emissions exceed permitted level of " 
             << permitted << " grams/mile" << endl;
    } else {
        cout << "Emissions are within the permitted level of " 
             << permitted << " grams/mile" << endl;
    }

    return 0;
}