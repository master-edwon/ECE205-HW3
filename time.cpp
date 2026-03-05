#include <iostream>
#include <cstdio>

using namespace std;

// prototypes
void getInput(int &hours, int &minutes);
void convert(int &hours, int &minutes, char &period);
void display(int hours, int minutes, char period);

int main() {
    int hours, minutes;

    cout << "Enter time in 24-hour format." << endl;
    cout << "Enter a negative number to quit." << endl;

    while (true) {
        getInput(hours, minutes);

        // quit if user enters a negative number
        if (hours < 0 || minutes < 0) {
            cout << "Goodbye!" << endl;
            break;
        }

        // validate input
        if (hours > 23 || minutes > 59) {
            cout << "Invalid time. Hours must be 0-23 and minutes must be 0-59." << endl;
            continue;
        }

        char period;
        convert(hours, minutes, period);
        display(hours, minutes, period);
    }

    return 0;
}

// gets hours and minutes as two separate integers from the user
void getInput(int &hours, int &minutes) {
    cout << "\nEnter hours (0-23): ";
    cin >> hours;
    if (hours < 0) return; // allow early exit
    cout << "Enter minutes (0-59): ";
    cin >> minutes;
}

// converts 24-hour time to 12-hour time; period is passed by reference
void convert(int &hours, int &minutes, char &period) {
    period = (hours >= 12) ? 'P' : 'A';
    if (hours > 12)
        hours = hours - 12;
    else if (hours == 0)
        hours = 12; // midnight is 12 AM
}

// displays the converted time
void display(int hours, int minutes, char period) {
    string ampm = (period == 'A') ? "AM" : "PM";
    cout << "12-hour format: " << hours << ":" 
         << (minutes < 10 ? "0" : "") << minutes 
         << " " << ampm << endl;
}
