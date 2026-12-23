/**
 * @file    ArthmeticOperations.cpp
 * @brief   Develop a program that accepts two numbers and displays their sum, difference, product and division.
 *          Identify the input, processing and output involved.
 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
using namespace std;
 
int main() {
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
     
    cout << "Sum        : " << a + b << endl;
    cout << "Difference : " << a - b << endl;
    cout << "Product    : " << a * b << endl;
    if (b != 0)
        cout << "Quotient   : " << a / b << endl;
    else
        cout << "Quotient   : Undefined (division by zero)" << endl;
    return 0;
}
