/**
 * @file    Student_Profile.cpp
 * @brief   Write, compile and execute a C++ program that accept 
            your name, Roll Number, Marks and display your name, Roll Number, and Marks recieve out of 100.
            SAMPLE OUTPUT is below:

            --- Student Profile ---
            Name: Aarav
            Roll No: 101
            Marks: 85/100

 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
#include <string>
using namespace std;

int main()
{
    //1. Variable declaration
    string name;
    int rollNo;
    double marks;
    const int MAX_MARKS = 100;

    //2. Input Name from User
    cout << "Enter name: ";
    cin  >> name;
	
    //3. Input Roll Number from User
	cout << "Enter roll number: ";
	cin  >> rollNo;
	
    //4. Input Marks from User
	cout << "Enter marks: ";
	cin  >> marks;

    //5. Display Student Profile
	cout << "\n--- Student Profile ---\n";
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "Marks: " << marks << "/" << MAX_MARKS << endl;
	
    return 0;
}
