#include <iostream>

int main() {
    int size;

    std::cout << "Enter the size of the array: ";
    std::cin >> size;

    // PA1001: Create a dynamic array using the 'new' keyword
    // This allocates memory on the heap rather than the stack
    int* myArray = new int[size];

    // PA1002: Initialise dynamically allocated arrays
    // We use a loop to assign values to each memory slot
    for (int i = 0; i < size; i++) {
        myArray[i] = (i + 1) * 10; // Assigning multiples of 10
    }

    // Displaying the values to verify initialization
    std::cout << "Array elements: ";
    for (int i = 0; i < size; i++) {
        std::cout << myArray[i] << " ";
    }
    std::cout << std::endl;

    // PA1003: Delete a dynamic array from the computer memory
    // Use 'delete[]' for arrays to prevent memory leaks
    delete[] myArray;
    
    // Optional: Set pointer to null to avoid "dangling pointer" issues
    myArray = nullptr;

    std::cout << "Memory successfully deallocated." << std::endl;

    return 0;
}