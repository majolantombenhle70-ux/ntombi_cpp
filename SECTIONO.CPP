#include <iostream>
#include <string>

// PA1501: Declare a class
class Smartphone {
public:
    // Class Members (Attributes)
    std::string brand;
    int modelYear;

    // PA1506: Initialise objects using constructors
    // This runs automatically when an object is created
    Smartphone(std::string b, int y) {
        brand = b;
        modelYear = y;
        std::cout << "Constructor called: " << brand << " object created." << std::endl;
    }

    // PA1505: Define class member functions
    void displayInfo() {
        std::cout << "Brand: " << brand << " | Year: " << modelYear << std::endl;
    }

    // PA1507: Destroy class objects with destructors
    // This runs automatically when an object goes out of scope
    ~Smartphone() {
        std::cout << "Destructor called: " << brand << " object destroyed." << std::endl;
    }
};

int main() {
    // PA1502: Declare class objects
    // PA1503: Create multiple objects
    Smartphone phone1("Apple", 2023);
    Smartphone phone2("Samsung", 2024);

    // PA1504: Access class members
    // Calling member functions for each object
    std::cout << "\n--- Phone Details ---" << std::endl;
    phone1.displayInfo();
    phone2.displayInfo();
    std::cout << "---------------------\n" << std::endl;

    return 0;
}