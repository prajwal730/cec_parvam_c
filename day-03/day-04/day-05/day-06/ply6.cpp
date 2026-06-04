#include <iostream>
#include <string>
#include <vector>
using namespace std;
class payment
{
protected:
    double amount;
    string transaction_id;

public:
    payment(double amt, string tid) : amount(amt), transaction_id(tid) {}
    virtual void process_payment() = 0;
    virtual string gettype() const = 0;
    virtual ~payment() {}
};
class credit_card_payment : public payment
{
private:
    string card_number;

public:
    credit_card_payment(double amt, string tid, string card_num) : payment(amt, tid), card_number(card_num) {}
    void process_payment() override
    {
        cout << "Processing credit card payment of $" << amount << " with transaction ID: " << transaction_id << " using card number: " << card_number << endl;
    }
    string gettype() const override
    {
        return "Credit Card";
    }
};
class paypal_payment : public payment
{
private:
    string email;

public:
    paypal_payment(double amt, string tid, string email_addr) : payment(amt, tid), email(email_addr) {}
    void process_payment() override
    {
        cout << "Processing PayPal payment of $" << amount << " with transaction ID: " << transaction_id << " using email: " << email << endl;
    }
    string gettype() const override
    {
        return "PayPal";
    }
};

class cryptocurrency_payment : public payment
{
private:
    string wallet_address;

public:
    cryptocurrency_payment(double amt, string tid, string wallet_addr) : payment(amt, tid), wallet_address(wallet_addr) {}
    void process_payment() override
    {
        cout << "Processing cryptocurrency payment of $" << amount << " with transaction ID: " << transaction_id << " using wallet address: " << wallet_address << endl;
    }
    string gettype() const override
    {
        return "Cryptocurrency";
    }
};

int main()
{
    vector<payment *> payments;
    payments.push_back(new credit_card_payment(100.0, "TXN12345", "4111 1111 1111 1111"));
    payments.push_back(new paypal_payment(50.0, "TXN67890", "user@example.com"));
    payments.push_back(new cryptocurrency_payment(75.0, "TXN98765", "1A1zP1eP5QGfrZifv7J3XtJ4mVpKzqVYR"));

    for (payment *p : payments)
    {
        p->process_payment();
        cout << "Payment Type: " << p->gettype() << endl;
    }

    // Clean up memory
    for (payment *p : payments)
    {
        delete p;
    }

    return 0;
}