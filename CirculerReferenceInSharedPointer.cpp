#include <iostream>
#include <memory>
using namespace std;
class A
{
public:
    std::weak_ptr<A> ptr; //for circuler reference fix
    A()
    {

        cout << "constr" << endl;
    }
    ~A()
    {
        cout << "destr " << endl;
    }
    void print()
    {
        cout << "Print " << endl;
    }
};

int main()
{
    std::shared_ptr<A> obj = std::make_shared<A>();
    std::shared_ptr<A> obj1 = std::make_shared<A>();
   // obj = obj1;
    //obj1 = obj;
    obj->ptr =obj1;
    obj1->ptr =obj;

    cout << "Count : " << obj1.use_count() << endl;
    cout << "Count : " << obj.use_count() << endl;
    return 0;
}