#include<iostream>
using namespace std;
class student{
    private:
    string name;
    int roll_no;
    public:
    void  inputClass(){
        getline(cin,name);
        cin>>roll_no;
    }
    void display(){
        cout<<name<<endl<<roll_no;
    }
};
class Marks{
private: 
float m1, m2, m3, total, percentage;
public:
    void inputMarks() {
        cout << "Enter Marks of 3 Subjects:\n";
        cin >> m1 >> m2 >> m3;
    }
    
};
int main() {
    
    return 0;
}