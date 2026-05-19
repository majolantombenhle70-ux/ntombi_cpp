#include <iostream>
#include <string>

// PA0801: Define values and declare an enumerated type
enum Difficulty { LOW, MEDIUM, HIGH };

// PA0803: Write a function that swaps two values
// We use reference variables (&) so the changes happen to the actual data
void swapValues(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// PA0804: Return a reference type variable
// This returns a reference to whichever value is higher
int& getMax(int &a, int &b) {
    return (a > b) ? a : b;
}

int main() {
    // Setting up our initial values
    int score1 = 50;
    int score2 = 100;
    Difficulty level = MEDIUM;

    // PA0802: Create reference variables
    // 'refScore' is now just another name for 'score1'
    int &refScore = score1;

    std::cout << "--- Initial State ---" << std::endl;
    std::cout << "Score 1: " << score1 << " | Score 2: " << score2 << std::endl;
    std::cout << "Enum Level: " << level << " (Medium)" << std::endl;

    // Execute Swap
    swapValues(score1, score2);

    std::cout << "\n--- After Swap ---" << std::endl;
    std::cout << "Score 1: " << score1 << " | Score 2: " << score2 << std::endl;

    // Execute Return Reference
    // We can even assign a new value TO the function call because it returns a reference!
    getMax(score1, score2) = 500;

    std::cout << "\n--- After Reference Return Modification ---" << std::endl;
    std::cout << "New Max Score: " << score1 << std::endl;

    return 0;
}