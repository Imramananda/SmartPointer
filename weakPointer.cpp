#include<iostream>
#include<memory>
using namespace std;

class A
{
public:
A()
{
    cout<<"constr"<<endl;
}
~A()
{
    cout<<"destr "<<endl;
}
void print()
{
    cout<<"Print "<<endl;
}
};

int main()
{
    std::shared_ptr<A> obj1 = std::make_shared<A>();
    weak_ptr<A> obj = obj1; // breaking cycle
    obj1->print();
    cout<<"Count : "<<obj1.use_count()<<endl;
    cout<<"Count : "<<obj.use_count()<<endl;
    return 0;
}