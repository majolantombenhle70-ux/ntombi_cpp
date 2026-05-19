#include <iostream>
#include <string>

// PA1401: Create a C++ structure
// PA1407: Combine data items with struct (string and int)
struct Player {
    std::string name;
    int score;
};

// PA1406: Pass a struct to a function as an argument

void displayPlayer(const Player& p) {
    std::cout << "Player: " << p.name << " | Score: " << p.score << std::endl;
}

int main() {
    // PA1402: Create struct instances
    // PA1403: Initialise a structure
    Player player1 = {"Alice", 1500};
    
    // PA1404: Access a structure (using dot operator)
    std::cout << "Direct Access -> Name: " << player1.name << std::endl;

    // PA1405: Create a pointer to a structure
    Player* ptr = &player1;

    // Accessing via pointer (using arrow operator)
    std::cout << "Pointer Access -> Name: " << ptr->name << std::endl;

    // Passing the struct instance to a function
    displayPlayer(player1);

    return 0;
}