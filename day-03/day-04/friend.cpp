#include<iostream>
using namespace std;
class bankaccount{
    private:
    double balance;
    string accountnumber;
    public:
    bankaccount(string accnum,double bal):accountnumber(accnum),balance(bal){}
    friend void displayaccountinfo(const bankaccount&acc);  
    friend class auditor;
};
void displayaccountinfo(const bankaccount&acc){
    cout<<"Account Number: "<<acc.accountnumber<<endl;
    cout<<"Balance: "<<acc.balance<<endl;
}
class auditor{
    public:
    void audit(const bankaccount&acc){
       cout<<"----------------------------audit report------------------------"<<endl;
       cout<<"account:"<<acc.accountnumber<<endl;
       cout<<"verified balance:"<<acc.balance<<endl;

    }
};
int main(){
    bankaccount acc("ACC-1001", 500);
    displayaccountinfo(acc); 
    cout<<endl;// Accessing private members through friend function
    auditor audditor;
    audditor.audit(acc); // Accessing private members through friend class
    return 0;
}
