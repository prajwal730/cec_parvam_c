#include<iostream>
using namespace std;
int main(){
    int x=42;
    int*ptr;
    ptr=&x;
    cout<<"value of x: "<<x<<endl;
    cout<<"address of x: "<<&x<<endl;
    cout<<"value of ptr(address it holds): "<<ptr<<endl;
    cout<<"value at the address ptr is pointing to: "<<*ptr<<endl;
    *ptr=100;
    cout<<"new value of x: "<<x<<endl;
    return 0;

}