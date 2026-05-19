#include <iostream>
#include <list>     
#include <iterator> 

int main() {
    // --- PA1701: Define a standard list ---
    // Creating a list of integers
    std::list<int> myList = {10, 20, 30};

    // --- PA1702: Insert into a list ---
    // push_back adds to the end; push_front adds to the beginning
    myList.push_back(40); 
    myList.push_front(5); 

    // --- PA1704: Insert anywhere with std::list ---
    // To insert in the middle, we use an iterator
    std::list<int>::iterator it = myList.begin();
    std::advance(it, 2); // Move iterator to the 3rd position
    
    myList.insert(it, 15); // Inserts 15 before the element at 'it'

    std::cout << "List after insertions: ";
    for (int n : myList) std::cout << n << " ";
    std::cout << std::endl;

    // --- PA1703: Delete from a list ---
    myList.pop_front(); // Removes the first element (5)
    myList.pop_back();  // Removes the last element (40)

    // --- PA1704: Remove items from anywhere ---
    // Reset iterator and find a specific value to remove
    it = myList.begin();
    std::advance(it, 1); // Move to the second element
    
    myList.erase(it); // Deletes the element at the iterator's position

    std::cout << "List after deletions:  ";
    for (int n : myList) std::cout << n << " ";
    std::cout << std::endl;

    return 0;
}