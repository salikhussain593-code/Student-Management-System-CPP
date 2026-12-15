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
        cout << "\n=========== STUDENT MANAGEMENT SYSTEM ===========\n";
        cout << "1. Add Student" << endl;
        cout << "2. Display Student Information" << endl;
        cout << "3. Calculate Marks and Grade" << endl;
        cout << "4. Check Pass or Fail" << endl;
        cout << "5. Search Student" << endl;
        cout << "6. Exit" << endl;
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            // OPTION 1: ADD STUDENT
            case 1:
                cout << "\nEnter Student ID: ";
                cin >> StudentID;
                cout << "Enter Student Name: ";
                cin >> StudentName;
                cout << "Enter Marks of Three Subjects:\n";
                for(int i = 1; i <= 3; i++)
                {
                    if(i == 1)
                    {
                        cout << "Biology: ";
                        cin >> Subject1;
                    }
                    else if(i == 2)
                    {
                        cout << "Physics: ";
                        cin >> Subject2;
                    }
                    else
                    {
                        cout << "Chemistry: ";
                        cin >> Subject3;
                    }
                }
                totalmarks = Subject1 + Subject2 + Subject3;
                averagemarks = totalmarks / 3.0;
                studentAdded = true;
                cout << "\nStudent Added Successfully!" << endl;
                break;

            // OPTION 2: DISPLAY STUDENT INFORMATION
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

            // OPTION 3: CALCULATE GRADE
            case 3:
                if(studentAdded == true)
                {
                    if(averagemarks >= 90 && averagemarks <= 100)
                    {
                        cout << "\nGrade: A" << endl;
                    }
                    else if(averagemarks >= 80)
                    {
                        cout << "\nGrade: B" << endl;
                    }
                    else if(averagemarks >= 70)
                    {
                        cout << "\nGrade: C" << endl;
                    }
                    else if(averagemarks >= 60)
                    {
                        cout << "\nGrade: D" << endl;
                    }
                    else
                    {
                        cout << "\nGrade: F" << endl;
                    }
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            // OPTION 4: CHECK PASS OR FAIL
            case 4:
                if(studentAdded == true)
                {
                    if(averagemarks >= 50)
                    {
                        cout << "\nStudent Passed!" << endl;
                    }
                    else
                    {
                        cout << "\nStudent Failed!" << endl;
                    }
                }
                else
                {
                    cout << "\nPlease Add Student First!" << endl;
                }
                break;

            // OPTION 5: SEARCH STUDENT
            case 5:
                if(studentAdded == true)
                {
                    cout << "\nEnter Student ID to Search: ";
                    cin >> SearchID;
                    if(SearchID == StudentID)
                    {
                        cout << "\nStudent Found!" << endl;
                        cout << "Student ID: " << StudentID << endl;
                        cout << "Student Name: " << StudentName << endl;
                        cout << "Biology: " << Subject1 << endl;
                        cout << "Physics: " << Subject2 << endl;
                        cout << "Chemistry: " << Subject3 << endl;
                        cout << "Total Marks: " << totalmarks << endl;
                        cout << "Average Marks: " << averagemarks << endl;
                    }
                    else
                    {
                        cout << "\nStudent Not Found!" << endl;
                    }
                }
                else
                {
                    cout << "\nNo Student Record Available!" << endl;
                }
                break;

            // OPTION 6: EXIT
            case 6:
                cout << "\nThank You for Using Student Management System" << endl;
                break;

            // INVALID CHOICE
            default:
                cout << "\nInvalid Choice! Please Select Between 1 and 6." << endl;
        }
    } while(choice != 6);

    return 0;
}
