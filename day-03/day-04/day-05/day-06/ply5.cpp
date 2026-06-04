#include <iostream>
#include <string>
using namespace std;
class animal
{
public:
    virtual void speak()
    {
        cout << "Animal speaks" << endl;
    }
    void eat()
    {
        cout << "Animal eats" << endl;
    }
    virtual ~animal() {}
};
class dog : public animal
{
public:
    void speak() override
    {
        cout << "Dog barks" << endl;
    }
};
class cat : public animal
{
    public:
        void speak() override
        {
            cout << "Cat meows" << endl;
        }
    };
int main()
{
    animal *animals[3];
    animals[0] = new animal();
    animals[1] = new dog();
    animals[2] = new cat();
    cout << "==virtual function " << endl;
    for (int i = 0; i < 3; i++)
    {
        animals[i]->speak();
    }
    cout << "==non virtual function " << endl;
    for (int i = 0; i < 3; i++)
    {
        animals[i]->eat();
    }
    for (int i = 0; i < 3; i++)
    {
        delete animals[i];
    }
    return 0;
}
