#include <iostream>
#include <string>
using namespace std;

int main()
{
    int choice, StudentID, SearchID;
    int Subject1 = 0, Subject2 = 0, Subject3 = 0;
    int totalmarks = 0;
    string StudentName;
    float averagemarks = 0;
    bool studentAdded = false;

    do
    {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student" << endl;
        cout << "2. Display Student Information" << endl;
        cout << "3. Calculate Grade" << endl;
        cout << "4. Check Pass or Fail" << endl;
        cout << "5. Search Student" << endl;
        cout << "6. Update Marks" << endl;
        cout << "7. Delete Student" << endl;
        cout << "8. Show Total and Average" << endl;
        cout << "9. Show Result Card" << endl;
        cout << "10. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "\nEnter Student ID: ";
                cin >> StudentID;
                cout << "Enter Student Name: ";
                cin >> StudentName;
                cout << "Enter Biology Marks: ";
                cin >> Subject1;
                cout << "Enter Physics Marks: ";
                cin >> Subject2;
                cout << "Enter Chemistry Marks: ";
                cin >> Subject3;
                totalmarks = Subject1 + Subject2 + Subject3;
                averagemarks = totalmarks / 3.0;
                studentAdded = true;
                cout << "\nStudent Added Successfully!" << endl;
                break;

            case 2:
                if(studentAdded == true)
                {
                    cout << "\nStudent ID: " << StudentID << endl;
                    cout << "Student Name: " << StudentName << endl;
                    cout << "Biology: " << Subject1 << endl;
                    cout << "Physics: " << Subject2 << endl;
                    cout << "Chemistry: " << Subject3 << endl;
                    cout << "Total Marks: " << totalmarks << endl;
                    cout << "Average Marks: " << averagemarks << endl;
                }
                else
                {
                    cout << "\nNo Student Record Found!" << endl;
                }
                break;

            case 3:
                if(studentAdded == true)
                {
                    if(averagemarks >= 90)
                        cout << "\nGrade: A" << endl;
                    else if(averagemarks >= 80)
                        cout << "\nGrade: B" << endl;
                    else if(averagemarks >= 70)
                        cout << "\nGrade: C" << endl;
                    else if(averagemarks >= 60)
                        cout << "\nGrade: D" << endl;
                    else
                        cout << "\nGrade: F" << endl;
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            case 4:
                if(studentAdded == true)
                {
                    if(averagemarks >= 50)
                        cout << "\nStudent Passed!" << endl;
                    else
                        cout << "\nStudent Failed!" << endl;
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            case 5:
                if(studentAdded == true)
                {
                    cout << "\nEnter Student ID to Search: ";
                    cin >> SearchID;
                    if(SearchID == StudentID)
                        cout << "\nStudent Found! Name: " << StudentName << endl;
                    else
                        cout << "\nStudent Not Found!" << endl;
                }
                else
                {
                    cout << "\nNo Student Record Available!" << endl;
                }
                break;

            case 6:
                if(studentAdded == true)
                {
                    cout << "\nEnter New Biology Marks: ";
                    cin >> Subject1;
                    cout << "Enter New Physics Marks: ";
                    cin >> Subject2;
                    cout << "Enter New Chemistry Marks: ";
                    cin >> Subject3;
                    totalmarks = Subject1 + Subject2 + Subject3;
                    averagemarks = totalmarks / 3.0;
                    cout << "\nMarks Updated Successfully!" << endl;
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            case 7:
                if(studentAdded == true)
                {
                    studentAdded = false;
                    totalmarks = 0;
                    averagemarks = 0;
                    cout << "\nStudent Deleted Successfully!" << endl;
                }
                else
                {
                    cout << "\nNo Student Record to Delete!" << endl;
                }
                break;

            case 8:
                if(studentAdded == true)
                {
                    cout << "\nTotal Marks: " << totalmarks << " / 300" << endl;
                    cout << "Average Marks: " << averagemarks << endl;
                    cout << "Percentage: " << (totalmarks * 100 / 300) << "%" << endl;
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            case 9:
                if(studentAdded == true)
                {
                    cout << "\n===== RESULT CARD =====" << endl;
                    cout << "Name: " << StudentName << " ID: " << StudentID << endl;
                    cout << "Total: " << totalmarks << " Average: " << averagemarks << endl;
                    if(averagemarks >= 50)
                        cout << "Status: PASS" << endl;
                    else
                        cout << "Status: FAIL" << endl;
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            case 10:
                cout << "\nThank You for Using Student Management System" << endl;
                break;

            default:
                cout << "\nInvalid Choice! Please Select Between 1 and 10." << endl;
        }
    } while(choice != 10);

    return 0;
}
