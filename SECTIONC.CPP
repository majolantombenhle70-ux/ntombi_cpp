#include <iostream>
#include <bitset> 

using namespace std;

int main() {
    // PA0305: Assignment Operators
    int a = 10; 
    int b = 3;
    bool result;

    cout << "--- C++ Operators Demonstration ---" << endl;

    // PA0301: Arithmetic Operators (+, -, *, /, %)
    cout << "1. Arithmetic: " << a << " + " << b << " = " << (a + b) << endl;

    // PA0302: Relational Operators (==, !=, >, <)
    cout << "2. Relational: Is " << a << " > " << b << "? " << (a > b) << " (1 for true)" << endl;

    // PA0303: Logical Operators (&&, ||, !)
    result = (a > 5 && b < 5); 
    cout << "3. Logical: (a > 5 AND b < 5) is " << result << endl;

    // PA0304: Bitwise Operators (&, |, ^, <<, >>)
   
    cout << "4. Bitwise AND: " << (a & b) << " (Binary comparison)" << endl;

    // PA0306: Sizeof Operator
    cout << "5. Sizeof: An integer takes " << sizeof(a) << " bytes." << endl;

    // PA0307: Comma Operator
   
    int c;
    c = (a = 15, b = 5, a + b); 
    cout << "6. Comma: New sum after re-assignment is " << c << endl;

    // PA0308: Conditional Operator (Ternary)
    string check = (a % 2 == 0) ? "Even" : "Odd";
    cout << "7. Conditional: The value of 'a' is " << check << endl;

    // PA0309: Number System Transformation (Binary to Decimal)
    
    string binaryStr = "1010"; 
    int decimalVal = stoi(binaryStr, 0, 2); 
    cout << "8. Transformation: Binary " << binaryStr << " is Decimal " << decimalVal << endl;

    return 0;
}