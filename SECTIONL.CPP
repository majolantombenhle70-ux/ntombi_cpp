#include <iostream>
#include <string> 

using namespace std;

int main() {
    // PA1201: Declare a char
    char myChar = 'A';

    // PA1202: Print ASCII values
    // We cast the char to an int to reveal its numeric ASCII code
    cout << "Initial ASCII value: " << (int)myChar << endl;

    // PA1203: Print char value
    cout << "Initial char value: " << myChar << endl;

    // PA1204: Input char
    cout << "\nEnter a new character: ";
    cin >> myChar;
    cout << "You entered: " << myChar << " (ASCII: " << (int)myChar << ")" << endl;

    // PA1205: Convert char to string
    // Method: Use the string constructor (size, character)
    string myString(1, myChar); 
    
    cout << "Converted to string: " << myString << endl;
    cout << "The string length is: " << myString.length() << endl;

    return 0;
}