#include <iostream>
using namespace std;

class Box {
public:
    double length;

    // Constructor to initialize length
    Box(double l = 0) {
        length = l;
    }

    // Overloading the + operator
    // This function returns a new Box object
    Box operator+(const Box& b) {
        Box result;
        result.length = this->length + b.length;
        return result;
    }
};

int main() {
    Box box1(10.5); // Box with length 10.5
    Box box2(5.5);  // Box with length 5.5
    Box box3;

    // Use the overloaded + operator
    box3 = box1 + box2; 

    cout << "Length of Box 3: " << box3.length << endl;

    return 0;
}