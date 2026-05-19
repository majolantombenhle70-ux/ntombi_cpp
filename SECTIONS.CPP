#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include <thread> // Used for a small delay to demonstrate comparison

using namespace std;

int main() {
    // PA1901: Compile date and time
    // These are predefined macros that capture when the file was compiled
    cout << "File compiled on: " << __DATE__ << " at " << __TIME__ << endl;
    cout << "------------------------------------------" << endl;

    // PA1903: Date and time now
    auto start_time = chrono::system_clock::now();

    // PA1904 & PA1905: Date and time print / format
    // Convert to time_t to use with traditional formatting tools
    time_t now_c = chrono::system_clock::to_time_t(start_time);
    
    cout << "Current time (Formatted): ";
    // put_time allows custom formatting (Year-Month-Day Hour:Minute:Second)
    cout << put_time(localtime(&now_c), "%Y-%m-%d %H:%M:%S") << endl;

    // Introduce a small delay to show a difference for comparison
    cout << "Waiting 2 seconds..." << endl;
    this_thread::sleep_for(chrono::seconds(2));

    // Capture a second time point
    auto end_time = chrono::system_clock::now();

    // PA1902: Compare date and time
    if (end_time > start_time) {
        cout << "Comparison: The end time is later than the start time." << endl;
    }

    // Calculate the difference (duration)
    chrono::duration<double> elapsed_seconds = end_time - start_time;
    cout << "Elapsed time: " << elapsed_seconds.count() << " seconds." << endl;

    return 0;
}