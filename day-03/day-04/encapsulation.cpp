#include <iostream>
#include <string>

using namespace std;

class student {
private:
    string name;
    int age;
    double cgpa;

public:
    // Getters
    string getname() const { return name; }
    int getage() const { return age; }
    double getcgpa() const { return cgpa; } // Corrected return

    // Setters
    void setname( const string&n) { name = n; }
    
    void setage(int a) {
        if (a > 0 && a < 25) {
            age = a;
        } else {
            cout << "Invalid age" << endl;
        }
    }

    void setcgpa(double c) {
        if (c >= 0.0 && c <= 10.0) {
            cgpa = c; // Corrected assignment
        } else {
            cout << "Invalid CGPA" << endl;
        }
    }
}; // Don't forget the semicolon after class definition

int main() {
    student s1;
    student s2;

    // Setting values using public methods
    s1.setname("Alice");
    s1.setage(25);
    s1.setcgpa(10.0);

    // Accessing values using public methods
    cout << "Student Name: " << s1.getname() << endl;
    cout << "Age: " << s1.getage() << endl;
    cout << "CGPA: " << s1.getcgpa() << endl;
    s2.setname("Bob");
    s2.setage(22);
    s2.setcgpa(9.9);
    cout << "\nStudent Name: " << s2.getname() << endl;
    cout << "Age: " << s2.getage() << endl;
    cout << "CGPA: " << s2.getcgpa() << endl;

    // Testing validation
   
    return 0;
}