 #include <iostream>
#include <cmath>   

using namespace std;

// PA1803: Function declaration/prototype 
// This tells the compiler the function exists before we define it later.
void greetUser(string name); 
int addNumbers(int a, int b);

int main() {
    // PA1801: Invoke a built-in function
    // sqrt() is a built-in function from the <cmath> library
    double number = 64.0;
    cout << "The square root of " << number << " is: " << sqrt(number) << endl;

    // PA1805: Pass arguments
    string userName = "Alex";
    
    // PA1804: Call a function
    // PA1802: Invoke user-defined functions
    greetUser(userName);

    int result = addNumbers(10, 5);
    cout << "The sum of 10 and 5 is: " << result << endl;

    return 0;
}

// Function definitions (The "body")

// This function takes a string argument and returns nothing (void)
void greetUser(string name) {
    cout << "Hello, " << name << "! Welcome to C++ functions." << endl;
}

// This function takes two integer arguments and returns their sum
int addNumbers(int a, int b) {
    return a + b;
}