#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string filename1 = "example1.txt";
    string filename2 = "example2.txt";

    // PA1301 & PA1303: Open file and Write to it
    // PA1312: Error handling with .is_open()
    ofstream outFile(filename1);
    if (!outFile.is_open()) {
        cerr << "Error: Could not open file for writing!" << endl;
        return 1;
    }

    outFile << "Hello C++ File IO!" << endl;
    
    // PA1307: Load characters from cin stream directly to file
    cout << "Enter a word to add to the file: ";
    string input;
    cin >> input;
    outFile << input;

    // PA1310: Write raw bytes to file (using .write)
    char byteData[] = {65, 66, 67}; // Represents 'ABC'
    outFile.write(byteData, 3);

    // PA1302: Close file
    outFile.close();

    // --- READING SECTION ---
    
    // PA1304: Read from files
    ifstream inFile(filename1);
    if (inFile.fail()) { // PA1312: Another way to handle errors
        cerr << "Error: Could not open file for reading!" << endl;
        return 1;
    }

    // PA1308: Peek character without extracting
    char p = inFile.peek();
    cout << "Peeking at first character: " << p << endl;

    // PA1305: Extract characters from files
    char c;
    inFile.get(c);
    cout << "Extracted first character: " << c << endl;

    // PA1311: Count characters from last operation
    cout << "Characters read in last get(): " << inFile.gcount() << endl;

    // PA1309: Return extracted character back to stream
    inFile.putback(c);
    cout << "Put '" << c << "' back. Next read will be the same." << endl;

    inFile.close();

    // --- COMPARISON SECTION ---

    // PA1306: Compare content of two files
    // Let's create a second file to compare
    ofstream out2(filename2);
    out2 << "Hello C++ File IO!";
    out2.close();

    ifstream f1(filename1, ios::binary);
    ifstream f2(filename2, ios::binary);

    // Simple comparison logic
    bool equal = true;
    char b1, b2;
    while (f1.get(b1) && f2.get(b2)) {
        if (b1 != b2) {
            equal = false;
            break;
        }
    }
    
    // Check if one file is longer than the other
    if (f1.get(b1) || f2.get(b2)) equal = false;

    cout << "Are the files identical? " << (equal ? "Yes" : "No") << endl;

    f1.close();
    f2.close();

    return 0;
}