#include <iostream>
using namespace std;

int main()
{
    int a = 10;
    int *p = &a;
    cout << *p << endl;  // Prints the value of a (10)
    cout << p << endl;   // Prints the address of a
    cout << &a << endl;  // Prints the address of a (same as above)
    cout << &p << endl;  // Prints the address of the pointer p

    // Remove the delete statement and dangling pointer dereference
    // delete p; // Incorrect
    // cout << *p << endl; // Undefined behavior

    void *ptr;
    int b = 5;
    ptr = &b;
    cout << *(int*)ptr << endl; // Prints the value of b (5)

    return 0;
}