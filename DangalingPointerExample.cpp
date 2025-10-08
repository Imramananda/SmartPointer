#include<iostream>
#include<memory>
using namespace std;
struct Data
{
        void great()
        {
            cout<<"IT is great "<<endl;
        }
};

void rawPointerEx()
{
    Data *p =new Data();
    Data *b = p;
    delete p;
    b->great();

}

void smartPointerEx()
{
    std::shared_ptr<Data> ptr =std::make_shared<Data>();
    std::shared_ptr<Data> b = ptr;
    ptr.reset();
    b->great();
}

int main()
{
    smartPointerEx();
    rawPointerEx();
    return 0;
}
