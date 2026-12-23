/**
 * @file    AreaOfCircle.cpp
 * @brief   Write a program that accepts the radius of a circle and displays its area and circumference.
 *          Test the program with different input values.
 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
using namespace std;
 
int main() {
    const float PI = 3.141592653589793;
    float radius;
    cout << "Enter radius: ";
    cin >> radius;
 
    if (radius < 0) {
        cout << "Radius cannot be negative." << endl;
        return 0;
    }
 
    cout << "Area          : " << PI * radius * radius << endl;
    cout << "Circumference : " << 2 * PI * radius << endl;
    return 0;
}
