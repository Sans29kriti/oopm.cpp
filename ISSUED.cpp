#include<iostream>
using namespace std;
class Book
{
bool issued=false;
    public:
    void issue()
    {
        if(!issued)
        {
            issued=true;
            cout<<"Book issued";
        }
        else
        {
            cout<<"ALREADY ISSUED";
        }
    }
};
    int main()
    {
        Book b;
        b.issue();
        cout<<endl;
        return 0;
    }
