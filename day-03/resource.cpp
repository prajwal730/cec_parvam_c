#include<iostream>
using namespace std;
class Resource{
    private:
    int* data;
    int id;
    public:
    Resource(int i,int value):id(i){
        data=new int(value);
        cout<<"Resource "<<id<<"acquired with( value:" <<*data<<")"<<endl;
    }
    ~Resource(){
        cout<<"Resource released with value: "<<*data<<endl;
        delete data;
    }
    void show(){
        cout<<"Resource "<<id<<" has value: "<<*data<<endl;
    }
};
void function(){
    Resource local(2,200);
    local.show();
    
}
int main(){
    Resource r1(1,100);
    r1.show();
    function();
    Resource*r3=new Resource(3,300);
    r3->show();
    delete r3;
    cout<<"End of main function"<<endl;
    return 0;
}