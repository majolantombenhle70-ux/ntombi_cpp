#include <iostream>
#include <stdexcept> // PA0901: Required for standard exception types

int main() {
    double numerator = 10.0;
    double denominator = 0.0;
    double result;

    // PA0903: Using a combination of try and catch keywords
    try {
        std::cout << "Attempting division..." << std::endl;

        if (denominator == 0) {
            // PA0901: Throwing an exception
            throw std::runtime_error("Math Error: Division by zero is not allowed.");
        }

        result = numerator / denominator;
        std::cout << "Result: " << result << std::endl;
    } 
    // PA0902: Catching the exception
    catch (const std::runtime_error& e) {
        // e.what() retrieves the error message thrown above
        std::cerr << "Exception Caught: " << e.what() << std::endl;
    }

    std::cout << "Program continues execution after the catch block." << std::endl;

    return 0;
}