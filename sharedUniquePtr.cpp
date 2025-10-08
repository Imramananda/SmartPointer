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
        cout<<"Destr"<<endl;
    }
    void print()
    {
        cout<<"print "<<endl;
    }
};

int main()
{
    std::shared_ptr<A> obj1 = std::make_shared<A>();
    obj1->print();
    cout<<"Count : "<<obj1.use_count()<<endl;
    std::shared_ptr<A> obj2 =obj1;
    cout<<"Count : "<<obj1.use_count()<<endl;
    cout<<"Count : "<<obj2.use_count()<<endl;
    return 0;
}