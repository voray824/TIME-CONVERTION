#include <iostream>
using namespace std;

int main() {
    int totalSeconds, hours, minutes, seconds;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    // Calculation logic
    hours = totalSeconds / 3600;          // 3600 seconds in 1 hour
    minutes = (totalSeconds % 3600) / 60; // Remainder divided by 60
    seconds = totalSeconds % 60;          // Final remainder

    cout << "HH:MM:SS => " << hours << ":" << minutes << ":" << seconds << endl;

    return 0;
}