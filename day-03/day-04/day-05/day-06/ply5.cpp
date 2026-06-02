
#include<iostream>
#include<string>
using namespace std;
class animal{
    public:
    virtual void speak(){
        cout<<"Animal speaks"<<endl;
     }
     void eat(){
        cout<<"Animal eats"<<endl;
     }
     virtual ~animal(){}
    };
class dog:public animal{
    public:
    void speak() override{
        cout<<"Dog barks"<<endl;
    }

};
int main(){
    animal* a=new dog();
    a->speak(); // Dog barks
    a->eat();   // Animal eats
    delete a;   // Clean up memory
    return 0;
}



 