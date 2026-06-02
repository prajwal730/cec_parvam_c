#include<iostream>
#include<string>
using namespace std;
class calculator{
    public:
    int add(int a,int b,int c,int d, int e,int f){
        cout<<"total marks of a student is : "<<endl;
        return a+b+c+d+e+f;
    }
    double add(double a,double b){
        cout<<" total fees payed is : " << endl;
        return a+b;
    }
    float add (float a, float b,float c){
        cout<<" total attendance percentage of 3 subjects : " << endl;
        return a+b+c;
    }
    string add(string a, string b){
        cout<<" first and last name of a teacher is :"<<endl;
        return a+b;
    }
};
int main(){
    calculator calc;
    cout<<calc.add(5,10,15,20,25,30)<<endl;
    cout<<calc.add(99.99,1800)<<endl;
    cout<<calc.add(10.5,5.5,9.9)<<endl;
    cout<<calc.add("sharukh ","khan")<<endl;
    return 0;
}