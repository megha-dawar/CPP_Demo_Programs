/**
 * @file    AverageMarks.cpp
 * @brief   Write a student result program that stores subject marks, calculates total and average,
 *          and displays the result using appropriate data types.
 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
using namespace std;
 
int main() {
    int m1, m2, m3;
    cout << "Enter marks in three subjects: ";
    cin >> m1 >> m2 >> m3;
 
    int total = m1 + m2 + m3;
    double average = total / 3.0;
 
    cout << "Total marks : " << total << endl;
    cout << "Average     : " << average << endl;

    return 0;
}
