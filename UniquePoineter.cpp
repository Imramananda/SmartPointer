#include<iostream>
#include<memory>
using namespace std;
class A
{
    public:
    A()
    {
        cout<<"Constr"<<endl;
    }
    ~A()
    {
        cout<<"Destr "<<endl;
    }
    void print()
    {
        cout<<"Class A"<<endl;
    }
};

int main()
{

    std::unique_ptr<A> obj1 = std::make_unique<A>();

    obj1->print();
    // copy cant possible , move the ownership rvalue
    // bcz copy constr deleted for unique pointer
    std::unique_ptr<A> obj2 = std::move(obj1);
    obj2->print();
    obj1->print();
    std::unique_ptr<A> ob3 = std::make_unique<A>();
    ob3->print();
    return 0;
}