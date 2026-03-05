#include <iostream>
#include <iomanip>

using namespace std;

// function for user input
void getWeight(double &pounds, double &ounces) {
    cout << "Enter the number of pounds: ";
    cin >> pounds;
    cout << "Enter the number of ounces: ";
    cin >> ounces;
}

// convertpounds and ounces to kilograms and grams
void convertWeight(double pounds, double ounces, double &kilograms, double &grams) {
    // 16 oz = 1 lb
    double totalPounds = pounds + (ounces / 16.0);
    
    // 2.2046 lb = 1 kg
    kilograms = totalPounds / 2.2046;
    
    // Extract whole kilograms and convert remainder to grams
    int wholeKg = static_cast<int>(kilograms);
    double remainingKg = kilograms - wholeKg;
    grams = remainingKg * 1000.0;
    
    // Set kilograms to whole part only
    kilograms = wholeKg;
}

// Function to display the conversion results
void displayResults(double pounds, double ounces, double kilograms, double grams) {
    cout << "\n--- Conversion Result ---" << endl;
    cout << fixed << setprecision(2);
    cout << pounds << "lb " << ounces << "oz = " << static_cast<int>(kilograms) 
         << "kg " << grams << "g" << endl;
    cout << endl;
}

// Function to ask if the user wants to continue
bool askToContinue() {
    char response;
    cout << "Would you like to convert another weight? (y/n): ";
    cin >> response;
    return (response == 'y' || response == 'Y');
}

int main() {
    cout << "=== Weight Conversion Program ===" << endl;
    cout << "Converts pounds and ounces to kilograms and grams" << endl;
    cout << endl;
    
    double pounds, ounces, kilograms, grams;
    bool continueLoop = true;
    
    while (continueLoop) {
        // user input function
        getWeight(pounds, ounces);
        
        // conversion function
        convertWeight(pounds, ounces, kilograms, grams);
        
        displayResults(pounds, ounces, kilograms, grams);
        
        // call bool function
        continueLoop = askToContinue();
    }
    
    cout << "Thank you for using the Weight Conversion Program!" << endl;
    
    return 0;
}
