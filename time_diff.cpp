#include <iostream>
#include <cstdio>

using namespace std;

// prototypes
bool isValidMilitary(int time);
string convertToStandardTime(int militaryTime); 
int differenceInMinutes(int start, int end);

int main() {

    int start, end;
    cout << "Start time in 24-hour format (0000–2359): ";
    cin >> start;
    cout << "End time in 24-hour format (0000–2359): ";
    cin >> end;

    // validate that inputs are valid military times
    while (!isValidMilitary(start) || !isValidMilitary(end)) {
        cout << "Invalid input. Please enter valid military times (0000–2359)." << endl;
        cout << "Start time in 24-hour format (0000–2359): ";
        cin >> start;
        cout << "End time in 24-hour format (0000–2359): ";
        cin >> end;
    }


    //conversion and calculation
    string starttime = convertToStandardTime(start);
    string endtime = convertToStandardTime(end);
    int difference = differenceInMinutes(start, end);

    // print outputs
    cout << "Start time in 12-hour format: " << starttime << endl;
    cout << "End time in 12-hour format: " << endtime << endl;
    cout << "Difference in minutes: " << difference << endl;

    return 0;
}

// converts military time to 12 hour time with AM/PM
string convertToStandardTime(int militaryTime) {
    int hours = militaryTime / 100;
    int minutes = militaryTime % 100;
    string period = (hours >= 12) ? "PM" : "AM"; // f
    hours = (hours > 12) ? hours - 12 : hours;
    hours = (hours == 0) ? 12 : hours; // convert 0 hours to 12 for 12:00 - 12:59 AM
    return to_string(hours) + ":" + (minutes < 10 ? "0" : "") + to_string(minutes) + " " + period;
}

// calculates the difference in minutes between two military times, accounting for crossing midnight
int differenceInMinutes(int start, int end) {
    int hour_diff = ((end / 100) - (start / 100)) * 60; // Convert hour difference to minutes
    int minute_diff = (end % 100) - (start % 100); 
    int diff = hour_diff + minute_diff;
    if (diff < 0) {
        diff += 24 * 60; // for times that cross midnight
    }
    return diff;
}

// validates that the integer is a valid military time (0000–2359)
bool isValidMilitary(int time) {
    int hours = time / 100;
    int minutes = time % 100;
    return (time >= 0 && hours <= 23 && minutes <= 59);
}
