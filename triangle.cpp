#include <iostream>
#include <cmath>

using namespace std;

void computeTriangle(double a, double b, double c, double &area, double &perimeter) {
    // check if all sides form a valid triangle using triangle inequality theorem
    if (a + b <= c || a + c <= b || b + c <= a || a <= 0 || b <= 0 || c <= 0) {
        //return 0's if not a valid triangle
        area = 0;
        perimeter = 0;
        return;
    }
    
    // compute perimeter
    perimeter = a + b + c;
    
    // compute area using Heron's formula
    double s = perimeter / 2.0;  // semi-perimeter
    area = sqrt(s * (s - a) * (s - b) * (s - c));
}

int main() {
    cout << "Enter the lengths of the three sides of the triangle: ";
    double a, b, c;
    cin >> a >> b >> c;
    
    double area, perimeter;
    computeTriangle(a, b, c, area, perimeter); // call the function to calculate area and perimeter
    
    if (area == 0) {
        cout << "The lengths do not form a triangle." << endl;
    } else {
        cout << "Area: " << area << endl;
        cout << "Perimeter: " << perimeter << endl;
    }
    
    return 0;
}
