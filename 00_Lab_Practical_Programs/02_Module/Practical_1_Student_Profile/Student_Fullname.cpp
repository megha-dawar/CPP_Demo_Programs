/**
 * @file    Student_Profile.cpp
 * @brief   Write, compile and execute a C++ program that accept 
            your name, Roll Number, Branch Marks and display your name, Roll Number, Branch and Marks recieve out of 100.
            SAMPLE OUTPUT is below:

            --- Student Profile ---
            Name: Aarav Sharma
            Roll No: 101
            Branch: Computer Science & Engineering
            Marks: 85/100

 * @author  Megha Dawar
 * @date    21-12-2026
 */
 
#include <iostream>
#include <string>      //Use string for text input
using namespace std;

int main()
{
    //Variable declaration
    string name,branch;
    int rollNo;
    double marks;
    const int MAX_MARKS = 100;

    //Input Name from User
    cout << "Enter name: ";
    getline(cin,name);
	
    //Input Roll Number from User
	cout << "Enter roll number: ";
	cin  >> rollNo;
	
    //Clear the leftover '\n' from the input buffer
    cin.ignore(); 

    //Input Branch from User
    cout << "Enter Your branch: ";
	getline(cin,branch);

    //Input Marks from User
	cout << "Enter marks: ";
	cin  >> marks;

    //Display Student Profile
	cout << "\n--- Student Profile ---\n";
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "Branch: " << branch << endl;
    cout << "Marks: " << marks << "/" << MAX_MARKS << endl;
	
    return 0;
}
