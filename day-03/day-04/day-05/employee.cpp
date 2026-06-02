#include<iostream>
#include<string>
using namespace std;
class Person{
    protected:
    string name;
    int age;
    public:
    void setData(string n,int a){
        name=n;
        age=a;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};
class hr:virtual public Person{
    private:
    string department;
    public:
    void setHRData(string n,int a,string d){
        setData(n,a);
        department=d;
    }
    void display(){
        Person::display();
        cout<<"Department: "<<department<<endl;
    }
};
class manager:virtual public Person{
    private:
    string project;
    public:
    void setManagerData(string n,int a,string p){
        setData(n,a);
        project=p;
    }
    void display(){
        Person::display();
        cout<<"Project: "<<project<<endl;
    }
};
class employee:public hr,public manager{
    private:
    double salary;
    public:
    void setEmployeeData(string n,int a,string d,string p,double s){
        hr::setHRData(n,a,d);
        manager::setManagerData(n,a,p);
        salary=s;
    }
    void display(){
        cout<<"Employee Details:"<<endl;
        hr::display();
        manager::display();
        cout<<"Salary: "<<salary<<endl;
    }
};
int main(){
    employee emp;
    emp.setEmployeeData("Alice", 30, "Human Resources", "Project X", 75000);
    emp.display();
    
   
}