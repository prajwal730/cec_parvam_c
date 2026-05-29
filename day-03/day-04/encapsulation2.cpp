#include<iostream>
#include<string>
using namespace std;
class employee{
    private:
    string name;
    double salary;
    string department;
    int id;

    public:
      employee(int i,string n,double s,string d){
        id=i;
        setname(n);
        setsalary(s);
        department=d;
      }
    // Getters
    int getid() const { return id; }
    string getname() const { return name; }
    double getsalary() const { return salary;} 
    string getdepartment() const { return department; }
   
    // Setters
    void setname( const string&n) {
        if(n.length()>=2){
            name=n;
        }
        else{
            cout<<"Invalid name"<<endl;
        }
    }
    
    void setid(int i) {
        if(i>0){
            id=i;
        }
        else{
            cout<<"Invalid id"<<endl;
        }
      
    }

    void setsalary(double s) {
        if (s >= 0.0) {
            salary = s;
        } else {
            cout << "Invalid salary" << endl;
        }
    }
    void setdepartment(string d){
        if(d.length()>0){
            department=d;
        }
        else{
            cout<<"Invalid department"<<endl;
        }
    }
};int main() {
    employee emp1(101, "Alice", 75000.0, "Engineering");

    cout << "Employee details:" << endl;
    cout << "ID: " << emp1.getid() << endl;
    cout << "Name: " << emp1.getname() << endl;
    cout << "Salary: " << emp1.getsalary() << endl;
    cout << "Department: " << emp1.getdepartment() << endl;

    emp1.setname("A");
    emp1.setsalary(5000);
    emp1.setdepartment("");

    cout << "\nAfter invalid updates, values remain:" << endl;
    cout << "Name: " << emp1.getname() << endl;
    cout << "Salary: " << emp1.getsalary() << endl;
    cout << "Department: " << emp1.getdepartment() << endl;

    emp1.setname("Bob");
    emp1.setsalary(82000);
    emp1.setdepartment("Sales");

    cout << "\nAfter valid updates:" << endl;
    cout << "Name: " << emp1.getname() << endl;
    cout << "Salary: " << emp1.getsalary() << endl;
    cout << "Department: " << emp1.getdepartment() << endl;

    return 0;
}