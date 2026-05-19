#include <iostream>
using namespace std;

int main() {
    // 1. Declare and initialize a regular variable
    int myValue = 42;

    // PA1101: Declare a pointer 
    // PA1102: Initialise the pointer (assigning it the address of myValue)
    // PA1103: Obtain the address of a variable using the '&' operator
    int* ptr = &myValue; 

    cout << "Value of myValue: " << myValue << endl;
    
    // Showing the memory address
    cout << "Address of myValue (&myValue): " << &myValue << endl;
    cout << "Address stored in ptr: " << ptr << endl;

    // PA1104: Access variables by its address using pointers (Dereferencing)
    // We use the '*' operator to "go to" the address and see what's inside
    cout << "Accessing value via pointer (*ptr): " << *ptr << endl;

    // You can even change the value using the pointer!
    *ptr = 100;
    cout << "New value of myValue after changing via pointer: " << myValue << endl;

    return 0;
}