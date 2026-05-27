#include<iostream>
#include<string>
using namespace std;
class Student{
    public:
    string name;
    int age;
    double cgpa;
    Student(string n, double c,int a){ 
        name=n;
        cgpa=c;
        age=a;
        cout<<"paramterizied constructoe called for"<<name<<endl;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"CGPA: "<<cgpa<<endl;
    }
};
int main(){
    Student s1("prajwal", 9.9, 20);
    s1.display();
    Student s2("snake niranjan", 10.0, 9);
    s2.display();
    Student s3("mohan x kims",8.8,40);
    s3.display();
    return 0;
}