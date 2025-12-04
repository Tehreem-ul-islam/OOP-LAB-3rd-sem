#include <iostream>
using namespace std;
class Student {
protected:
    string name;
    int roll;

public:
    void inputStudent() {
     
        getline(cin, name);
      
        cin >> roll;
    }
    void displayStudent() {
        cout << "Name: " << name << endl;
        cout << roll << endl;
    }
};

// Derived Class
class Marks : public Student {
private:
    float m1, m2, m3, total, percentage;

public:
    void inputMarks() {
        cout << "Enter Marks of 3 Subjects:\n";
        cin >> m1 >> m2 >> m3;
    }

    void calculate() {
        total = m1 + m2 + m3;
        percentage = (total / 300) * 100;
    }

    void displayReport() {
        displayStudent();
        cout << "\n--- Marks Details ---\n";
        cout << "Subject 1: " << m1 << endl;
        cout << "Subject 2: " << m2 << endl;
        cout << "Subject 3: " << m3 << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Percentage: " << percentage << "%\n";
    }
};

int main() {
    cin.ignore(); // Clear buffer for getline

    Marks obj;
    obj.inputStudent();
    obj.inputMarks();
    obj.calculate();
    obj.displayReport();

    return 0;
}