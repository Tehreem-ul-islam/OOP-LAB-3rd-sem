#include <iostream>
using namespace std;
// Write a program to process a collection of daily high temperatures. Your program should
// count and print the number of hot days (high temperature 85 or higher), the number of
// pleasant days (high temperature 60–84),and the number of cold days (high temperatures
// less than 60). It shouldalso display the category of each temperature. Test your program
// on the following data:
// 55 62 68 74 59 45 41 58 60 67 65 78 82 88 91
// 92 90 93 87 80 78 79 72 68 61 59
int main() {
    int temp[] = {55, 62, 68, 74, 59, 45, 41, 58, 60, 67, 65, 78, 82, 88, 91, 92, 90, 93, 87, 80, 78, 79, 72, 68, 61, 59};
    int n = sizeof(temp) / sizeof(temp[0]);

    int hotDays = 0, pleasantDays = 0, coldDays = 0;

    cout << "Temperature Classification:\n";
    for (int i = 0; i < n; i++) {
        cout << temp[i] << " -> ";
        if (temp
    [i] >= 85) {
            cout << "Hot Day\n";
            hotDays++;
        } else if (temp
    [i] >= 60 && temp
    [i] <= 84) {
            cout << "Pleasant Day\n";
            pleasantDays++;
        } else {
            cout << "Cold Day\n";
            coldDays++;
        }
    }

    cout << "\nSummary:\n";
    cout << "Hot Days: " << hotDays << endl;
    cout << "Pleasant Days: " << pleasantDays << endl;
    cout << "Cold Days: " << coldDays << endl;

    return 0;
}