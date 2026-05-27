#include<iostream>
using namespace std;
class point{
    private:
       const int x;
       const int y;
    public:
    point(int a,int b):x(a),y(b){
        cout<<"point("<<x<<","<<y<<") created."<<endl;
    }
    void display(){
        cout<<"("<<x<<","<<y<<")"<<endl;
    }
};
int main(){
    point p1(10,20);
    p1.display();
    point p2(30,40);
    p2.display();
    return 0;
}
