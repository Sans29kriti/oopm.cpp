#include<iostream>
using namespace std;
class A{
    private:
    int value=100;
    friend class B;
};
class B{
    public:
    void show(A a){
        cout<<a.value;
    }
};
int main()
{
    A a;
    B b;
    b.show(a);
    return 0;
}
