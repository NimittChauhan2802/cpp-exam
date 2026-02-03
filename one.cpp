#include <iostream>
using namespace std;

class Student {
private:
    string name;    
    int rollNumber;

public:
    Student() {}

    Student(string n, int r) {
        name = n;
        rollNumber = r;
    }

    void display() {
        cout << "Name : " << name << ", Roll Number: " << rollNumber << endl;
    }
};

int main() {
    int n;
    cout << "Enter total number of student : ";
    cin >> n;

    Student* students = new Student[n]; 

    for (int i = 0; i < n; i++) {
        string name;
        int roll;
        cout << "Enter student name " << i + 1 << ": ";
        cin >> name;
        cout << "Enter student roll no " << i + 1 << ": ";
        cin >> roll;

        students[i] = Student(name, roll); 
    }

    cout << "\nStudent Details : \n";
    for (int i = 0; i < n; i++) {
        students[i].display();
    }

}
