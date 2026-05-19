#include <iostream>
using namespace std;

int main() {
    int choice;

    cout << "Enter a number (1, 2, or 3): ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "You selected Level 1: Easy" << endl;
            break; // 'break' exits the switch so it doesn't run the next cases
        
        case 2:
            cout << "You selected Level 2: Medium" << endl;
            break;
            
        case 3:
            cout << "You selected Level 3: Hard" << endl;
            break;

        default:
            // 'default' runs if none of the cases above match
            cout << "Invalid selection. Please enter 1, 2, or 3." << endl;
            break;
    }

    return 0;
}