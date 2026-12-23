/**
 * @file    Datatypes.cpp
 * @brief   C++ program that declares fundamental  data types and 
 *          uses the built-in sizeof() operator to print the exact memory size (in bytes) of each one on your system.
 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
using namespace std;
 
int main() {
    cout << "=== FUNDAMENTAL DATA TYPES ===" << endl;
    // Declare and initialize variables
    int  months = 12;
    char grade = 'A';
    bool isPassed = true;
    float marks = 85.5f;
    double pi = 3.1415926535;
    unsigned int age = 18;

    // Display variable values and their size.
    cout << "Integer: " << months << "\t\tSize: " << sizeof(months) << " byte(s)" << endl;    
    cout << "Character: " << grade << "\t\tSize: " << sizeof(grade) << " byte(s)" << endl;    
    cout << "Boolean: " << boolalpha << isPassed << "\t\tSize: " <<  sizeof(isPassed) << " byte(s)" << endl;    
    cout << "Float: " << marks << "\t\tSize: " << sizeof(marks) << " byte(s)" << endl;    
    cout << "Double: " << pi << "\t\tSize: " << sizeof(pi) << " byte(s)" << endl;
    cout << "Unsigned int: " << age << "\tSize: " << sizeof(age) << " byte(s)" << endl;
   
    return 0;
}
