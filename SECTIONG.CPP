#include <iostream>
using namespace std;

int main() {
    // PA0701 & PA0703: Declare and initialise loop control variables
    int outerRow = 1; 

    cout << "--- Simple 3x3 Multiplication Grid ---" << endl;

    // PA0703: Start of the outer do-while loop
    do {
        int innerCol = 1; // Initializing inner control variable

        // PA0704: Start of the nested (inner) do-while loop
        do {
            // PA0702: Execute the loop body
            cout << (outerRow * innerCol) << "\t"; 
            
            innerCol++; // Update inner control variable
        } while (innerCol <= 3); 

        cout << endl; // Move to next line after inner loop finishes
        
        outerRow++; // Update outer control variable
    } while (outerRow <= 3); 

    return 0;
}