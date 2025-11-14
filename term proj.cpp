#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;
void setTextBarrier();
void displayMenu();
void displayRecordListTitle();


int main()
{
    //Variables
    
    string fname[20];
    string lname[20];
    string id[20];
    string idInput;
    double midtermGrade[20];
    double finalGrade[20];
    char opt;
    int menuOpt, recordDeleteOpt, recordCount = 0;
    bool idFound = false;

    //Menu stuff
    do
    {
        setTextBarrier();
        displayMenu();
        cin >> menuOpt;

        while (menuOpt < 1 || menuOpt> 6) //Input validation
        {
            cout << "Invalid option." << endl;
            cout << "Choose an option from 1 to 6: ";
            cin >> menuOpt;
        }


        //Menu options
        switch (menuOpt)
        {
        case 1: setTextBarrier(); //Adds a new student record

            if (recordCount >= 20) //The user cannot make a new record if there are 20 records already existing.
            {
                cout << "You already have the maximum amount of records saved!" << endl;
            }
            else
            {
                cout << "Please enter the following information to add a new student record." << endl;
                cout << "Enter first name: ";
                cin >> fname[recordCount];
                cout << "Enter last name: ";
                cin >> lname[recordCount];
                cout << "Enter student ID: ";
                cin >> id[recordCount];
                cout << "Enter midterm grade: ";
                cin >> midtermGrade[recordCount];
                while (midtermGrade[recordCount] < 0 || midtermGrade[recordCount] > 100) //Input validation
                {
                    cout << "Invalid grade." << endl;
                    cout << "Enter midterm grade: ";
                    cin >> midtermGrade[recordCount];
                }

                cout << "Enter final grade: ";
                cin >> finalGrade[recordCount];
                while (finalGrade[recordCount] < 0 || finalGrade[recordCount] > 100) //Input validation
                {
                    cout << "Invalid grade." << endl;
                    cout << "Enter final grade: ";
                    cin >> finalGrade[recordCount];
                }

                recordCount++;
                cout << "Student information saved successfully!" << endl;
            }


            break;
        case 2: setTextBarrier(); //Deletes a student record
            
            cout << "Select the record you would like to delete (1-20): ";
            cin >> recordDeleteOpt;

            while (recordDeleteOpt < 1 || recordDeleteOpt > 20) //Input validation
            {
                cout << "Invalid record." << endl;
                cout << "Select the record you would like to delete (1-20): ";
                cin >> recordDeleteOpt;
            }

            cout << "Are you sure you want to delete " << fname[recordDeleteOpt - 1] << " " << lname[recordDeleteOpt - 1] << "'s record? (Y/N): "; 
            cin >> opt;

            while (opt != 'Y' && opt != 'y' && opt != 'N' && opt != 'n') //Input validation
            {
                cout << "Invalid answer." << endl;
                cout << "Are you sure you want to delete " << fname[recordDeleteOpt - 1] << " " << lname[recordDeleteOpt - 1] << "'s record? (Y/N): ";
                cin >> opt;
            }

            if (opt == 'Y' || opt == 'y') //Finalizes the deletion of the student record
            {
                fname[recordDeleteOpt] = "";
                lname[recordDeleteOpt] = "";
                id[recordDeleteOpt] = "";
                midtermGrade[recordDeleteOpt] = 0;
                finalGrade[recordDeleteOpt] = 0;
                cout << "Successfully deleted the record." << endl;
            }
            else
            {
                cout << "Ok." << endl;
            }


            break;
        case 3: setTextBarrier(); //Prints all student records
            displayRecordListTitle();

            for (int i = 0; i < 20; i++)
            {
                cout << left << id[i] << setw(20);
                cout << left << fname[i] << setw(20);
                cout << left << lname[i] << setw(20);
                cout << left << midtermGrade[i] << setw(20);
                cout << left << finalGrade[i] << setw(20);
                cout << endl;
            }


            break;
        case 4: setTextBarrier(); //Shows a student record by id

            cout << "Enter the student's ID: ";
            cin >> idInput;

            displayRecordListTitle();

            for (int i = 0; i < 20; i++) //Checks through each table position to find the id that matches whatever the user entered.
            {
                if (id[i] == idInput)
                {
                    idFound = true;
                    cout << left << id[i] << setw(20);
                    cout << left << fname[i] << setw(20);
                    cout << left << lname[i] << setw(20);
                    cout << left << midtermGrade[i] << setw(20);
                    cout << left << finalGrade[i] << setw(20);
                    cout << endl;
                    continue;
                }
            }

            if (idFound == false)
            {
                cout << "Student ID does not exist." << endl;
            }


            break;
        case 5: setTextBarrier(); //Edits a student record
          
            cout << "Enter the student's ID: ";
            cin >> idInput;       

            for (int i = 0; i < 20; i++)
            {
                if (id[i] == idInput) //Checks through each table position to find the id that matches whatever the user entered.
                {
                    idFound = true;
                    cout << "Student record found, re-enter the following information to modify the student record." << endl; 
                    cout << "Enter first name: ";
                    cin >> fname[recordCount];
                    cout << "Enter last name: ";
                    cin >> lname[recordCount];
                    cout << "Enter student ID: ";
                    cin >> id[recordCount];
                    cout << "Enter midterm grade: ";
                    cin >> midtermGrade[recordCount];
                    while (midtermGrade[recordCount] < 0 || midtermGrade[recordCount] > 100) //Input validation
                    {
                        cout << "Invalid grade." << endl;
                        cout << "Enter midterm grade: ";
                        cin >> midtermGrade[recordCount];
                    }

                    cout << "Enter final grade: ";
                    cin >> finalGrade[recordCount];
                    while (finalGrade[recordCount] < 0 || finalGrade[recordCount] > 100) //Input validation
                    {
                        cout << "Invalid grade." << endl;
                        cout << "Enter final grade: ";
                        cin >> finalGrade[recordCount];
                    }

                    recordCount++;
                    cout << "Student information saved successfully!" << endl;
                    continue;
                }
            }

            if (idFound == false)
            {
                cout << "Student ID does not exist." << endl;
            }


            break;
        default:
            cout << "Goodbye." << endl;
            return 0;
        }

    } while (menuOpt != 6);



    system("pause");
    return 0;
}


void displayMenu()
{
    cout << "Please select one of the following options:" << endl;
    cout << "[1]: Add a new student record." << endl;
    cout << "[2]: Delete a student record." << endl;
    cout << "[3]: Display all student records." << endl;
    cout << "[4]: Show a student record by id." << endl;
    cout << "[5]: Edit a student record." << endl;
    cout << "[6]: Exit." << endl;
    cout << "Choose an option from 1 to 6: ";
}


void displayRecordListTitle()
{
    cout << left << "ID" << setw(20);
    cout << left << "First Name" << setw(20);
    cout << left << "Last Name" << setw(20);
    cout << left << "Midterm Grade" << setw(20);
    cout << left << "Final Grade" << setw(20);
    cout << endl;
}


void setTextBarrier()
{
    cout << "=================================================================================" << endl;
}