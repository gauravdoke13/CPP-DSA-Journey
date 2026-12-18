/*
 * Project  : Student Marks Analyzer
 * Author   : Gaurav Doke
 * Language : C++
 * Version  : 1.0 (In Development)
 * Started  : 17 December 2026
 *
 * Description:
 * A console-based application for managing and
 * analyzing student marks using arrays and functions.
 */

#include <iostream>
#include <climits>
using namespace std;

// Validates whether the entered marks are between 0 and 100.
int validateMarks(int Marks) // marks validation checking
{
    if (Marks >= 0 && Marks <= 100)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

// Accepts and validates marks for all students.
void inputMarks(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {

        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> arr[i]; // marks input from user

        while (cin.fail() || validateMarks(arr[i]) == 0) // validateMarks(arr[i]) to call validateMarks fn.
        {
            if (cin.eof())
            {
                return;
            }
            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
            }
            cout << "Invalid marks" << endl
                 << "Enter the valid marks: ";
            cin >> arr[i];
        }
    }
    cout << "Marks stored succesfully!" << endl;
}

// Displays the marks of each student with their roll number.
void displayMarks(int arr[], int n)
{
    cout << "STUDENT MARKS" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Student" << " " << i + 1 << ": " << arr[i] << endl;
    }
}

// Calculates and returns the total marks of all students.
int totalMarks(int arr[], int n)
{
    int total_Marks = 0;
    for (int i = 0; i < n; i++)
    {
        total_Marks += arr[i];
    }
    return total_Marks;
}

// Calculates and returns the average using the total marks.
double averageMarks(int ansOfTotal, int n)
{
    double Avg = 0;
    Avg = double(ansOfTotal) / n;
    return Avg;
}

// Finds and returns the highest marks among all students.
int highestMarks(int arr[], int n)
{
    int highest = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > highest)
        {
            highest = arr[i];
        }
    }
    return highest;
}

// Finds and returns the lowest marks among all students.
int lowestMarks(int arr[], int n)
{
    int lowest = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (lowest > arr[i])
        {
            lowest = arr[i];
        }
    }
    return lowest;
}

// Returns the index of the first student with the highest marks.
int topperIndex(int arr[], int n, int highest)
{
    int index = -1;
    for (int i = 0; i < n; i++)
    {
        if (highest == arr[i])
        {
            index = i;
            return index;
        }
    }
    return index;
}

// Function to find the second highest distinct marks
int secondHighest(int arr[], int n, int highest)
{
    int sechighest = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < highest && arr[i] > sechighest)
        {
            sechighest = arr[i];
        }
    }
    if (sechighest != INT_MIN)
    {
        return sechighest;
    }
    else
    {
        return -1;
    }
}

// Function to count students scoring above the class average
int countAboveAverage(int arr[], int n, double Avg)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > Avg)
        {
            count++;
        }
    }
    return count;
}

// Function to count students who passed the examination
int countPass(int arr[], int n)
{
    int count = 0;
    int passingMarks = 35;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] >= passingMarks)
        {
            count++;
        }
    }
    return count;
}

// Function to count students who failed the examination
int countFail(int n, int countofPass)
{
    int totalStudents = n;
    int numofFail;
    numofFail = totalStudents - countofPass;
    return numofFail;
}

// Function to calculate the class pass percentage
double passPercentage(int n, int countofPass)
{
    int totalStudents = n;
    double percentofpassStudents;
    percentofpassStudents = ((double)countofPass * 100) / totalStudents;
    return percentofpassStudents;
}

// Function to determine the grade based on student marks
char getGrade(int mark)
{
    if (mark >= 90)
    {
        return 'A';
    }
    else if (mark >= 75 && mark < 90)
    {
        return 'B';
    }
    else if (mark >= 60 && mark < 75)
    {
        return 'C';
    }
    else if (mark >= 35 && mark < 60)
    {
        return 'D';
    }
    else
    {
        return 'F';
    }
}

// Function to display the distribution of student grades
void gradeDistribution(int Marks[], int n)
{
    int GradeA = 0;
    int GradeB = 0;
    int GradeC = 0;
    int GradeD = 0;
    int GradeF = 0;
    for (int i = 0; i < n; i++)
    {
        char grade = getGrade(Marks[i]);
        if (grade == 'A')
        {
            GradeA++;
        }
        else if (grade == 'B')
        {
            GradeB++;
        }
        else if (grade == 'C')
        {
            GradeC++;
        }
        else if (grade == 'D')
        {
            GradeD++;
        }
        else
        {
            GradeF++;
        }
    }

    cout << "Grade A: " << GradeA << endl;
    cout << "Grade B: " << GradeB << endl;
    cout << "Grade C: " << GradeC << endl;
    cout << "Grade D: " << GradeD << endl;
    cout << "Grade F: " << GradeF << endl;
}

// Function to find a student index using the roll number
int searchStudent(int n, int roll)
{
    int index;
    index = roll - 1;
    if (roll <= n && roll > 0)
    {
        return index;
    }
    else
    {
        return -1;
    }
}

// Function to update marks of a student using roll number
void updateMarks(int Marks[], int n)
{
    int rollNum;
    int studentIndex;
    int newMarks;
    cout << "Enter Student Roll Number:  ";
    cin >> rollNum;

    while (cin.fail())
    {
        if (cin.eof())
        {
            return;
        }
        cin.clear();
        cin.ignore(1000, '\n');

        cout << "Error! Invalid Input." << endl;
        cout << "Enter Student Roll Number Again: ";

        cin >> rollNum;
    }
    studentIndex = searchStudent(n, rollNum);

    if (studentIndex != -1)
    {
        cout << "Student Found!" << endl;
        cout << "Current Marks: " << Marks[studentIndex] << endl;
        cout << "Enter New Marks: ";
        cin >> newMarks;

        while (cin.fail() || validateMarks(newMarks) == 0)
        {
            if (cin.eof())
            {
                return;
            }
            if (cin.fail())
            {

                cin.clear();
                cin.ignore(1000, '\n');
            }

            cout << "Error! Invalid Marks." << endl;
            cout << "Enter Valid Marks (0-100): ";

            cin >> newMarks;
        }

        Marks[studentIndex] = newMarks;
        cout << "Marks Updated Successfully!" << endl;
        cout << "Updated Marks: " << Marks[studentIndex] << endl;
    }
    else
    {
        cout << "Error! Invalid Roll Number." << endl;
    }
}

// Function to generate a complete class performance report
void classReport(int Marks[], int n)
{
    cout << "\n========== CLASS PERFORMANCE REPORT ==========\n";
    cout << "Total Students: " << n << endl;

    displayMarks(Marks, n);

    int total = totalMarks(Marks, n);
    cout << "Total Marks: " << total << endl;

    double Avg = averageMarks(total, n);
    cout << "Class Average: " << Avg << endl;

    int aboveAvg = countAboveAverage(Marks, n, Avg);
    cout << "Students Scoring Above Average: " << aboveAvg << endl;

    int highest = highestMarks(Marks, n);
    cout << "Highest Marks: " << highest << endl;

    int lowest = lowestMarks(Marks, n);
    cout << "Lowest Marks: " << lowest << endl;

    int index = topperIndex(Marks, n, highest);
    if (index != -1)
    {
        cout << "Class Topper: Student " << index + 1 << endl;
        cout << "Topper Marks: " << Marks[index] << endl;
    }

    int Sechighest = secondHighest(Marks, n, highest);
    if (Sechighest != -1)
    {
        cout << "Second Highest Marks: " << Sechighest << endl;
    }
    else
    {
        cout << "No distinct second highest marks found." << endl;
    }

    int countofPass = countPass(Marks, n);
    cout << "Total Passed Students: " << countofPass << endl;

    int countofFail = countFail(n, countofPass);
    cout << "Total Failed Students: " << countofFail << endl;

    double passingPercentage = passPercentage(n, countofPass);
    cout << "Class Pass Percentage: " << passingPercentage << "%" << endl;

    cout << "\n---------- GRADE DISTRIBUTION ----------\n";
    gradeDistribution(Marks, n);

    cout << "\n========== END OF CLASS REPORT ==========\n";
}

// Function to display the main menu options
void showMenu()
{
    cout << "\n========== STUDENT MARKS ANALYZER ==========\n";
    cout << "                 Version 1.0\n";
    cout << "1. Enter Student Marks" << endl;
    cout << "2. Display Student Marks" << endl;
    cout << "3. Total and Average Marks" << endl;
    cout << "4. Highest and Lowest Marks" << endl;
    cout << "5. Second Highest Marks" << endl;
    cout << "6. Pass and Fail Analysis" << endl;
    cout << "7. Grade Distribution" << endl;
    cout << "8. Search Student" << endl;
    cout << "9. Update Student Marks" << endl;
    cout << "10. Complete Class Report" << endl;
    cout << "0. Exit Program" << endl;
    cout << "============================================\n";
}
// ================= MAIN FUNCTION =================

int main()
{
    int Marks[100];
    int n = 0;
    int Choice;

    // ---------- STUDENT COUNT INPUT ----------

    cout << "Total No of students: ";
    cin >> n;

    while (cin.fail() || n < 1 || n > 100)
    {
        if (cin.eof())
        {
            cout << "\nInput ended. Program terminated." << endl;
            return 0;
        }

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(1000, '\n');
        }

        cout << "Error! Invalid Student Count." << endl;
        cout << "Enter valid Students Count (1-100): ";

        cin >> n;
    }

    // ---------- MARKS INPUT ----------

    inputMarks(Marks, n);
    if (cin.eof())
    {
        cout << "\nInput ended. Program terminated." << endl;
        return 0;
    }

    // ---------- MAIN MENU ----------

    do
    {
        showMenu();
        cout << "\nEnter Your Choice: ";
        cin >> Choice;
        while (cin.fail())
        {
            if (cin.eof())
            {
                cout << "\nInput ended. Program terminated." << endl;
                return 0;
            }
            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Error! Invalid Input." << endl;
            cout << "Enter Your Choice Again: ";
            cin >> Choice;
        }

        switch (Choice)
        {
            // ---------- RE-ENTER STUDENT MARKS ----------

        case 1:
            inputMarks(Marks, n);

            if (cin.eof())
            {
                cout << "\nInput ended. Program terminated." << endl;
                return 0;
            }
            break;

            // ---------- DISPLAY STUDENT MARKS ----------

        case 2:
            displayMarks(Marks, n);
            break;

            // ---------- TOTAL AND AVERAGE MARKS ----------

        case 3:
        {
            int ans = totalMarks(Marks, n);
            cout << "Total marks of Students: " << ans << endl;

            double Avg = averageMarks(ans, n);
            cout << "Average Marks: " << Avg << endl;

            int aboveAvg = countAboveAverage(Marks, n, Avg);
            cout << "Students Scoring Above Average: " << aboveAvg << endl;

            break;
        }

            // ---------- HIGHEST AND LOWEST MARKS ----------

        case 4:
        {
            int highest = highestMarks(Marks, n);
            cout << "Highest Marks: " << highest << endl;

            int lowest = lowestMarks(Marks, n);
            cout << "Lowest Marks: " << lowest << endl;

            int index = topperIndex(Marks, n, highest);
            if (index != -1)
            {
                cout << "Class Topper: Student " << index + 1 << endl;
                cout << "Topper Marks: " << Marks[index] << endl;
            }

            break;
        }

            // ---------- SECOND HIGHEST MARKS ----------

        case 5:
        {
            int highest = highestMarks(Marks, n);

            int Sechighest = secondHighest(Marks, n, highest);
            if (Sechighest != -1)
            {
                cout << "Second Highest Marks: " << Sechighest << endl;
            }
            else
            {
                cout << "No distinct second highest marks found." << endl;
            }

            break;
        }

            // ---------- PASS AND FAIL ANALYSIS ----------

        case 6:
        {
            int countofPass = countPass(Marks, n);
            cout << "Total Passed Students: " << countofPass << endl;

            int countofFail = countFail(n, countofPass);
            cout << "Total Failed Students: " << countofFail << endl;

            double passingPercentage = passPercentage(n, countofPass);
            cout << "Class Pass Percentage: " << passingPercentage << "%" << endl;

            break;
        }

            // ---------- GRADE DISTRIBUTION ----------

        case 7:
            gradeDistribution(Marks, n);

            break;

            // ---------- SEARCH STUDENT ----------

        case 8:
        {
            int rollNum;
            cout << "Enter Student Roll Number:  ";
            cin >> rollNum;

            while (cin.fail())
            {
                if (cin.eof())
                {
                    cout << "\nInput ended. Program terminated." << endl;
                    return 0;
                }

                cin.clear();
                cin.ignore(1000, '\n');

                cout << "Error! Invalid Input." << endl;
                cout << "Enter Student Roll Number Again: ";

                cin >> rollNum;
            }

            int studentIndex = searchStudent(n, rollNum);
            if (studentIndex != -1)
            {
                cout << "Student Found!" << endl;
                cout << "Roll Number: " << rollNum << endl;
                cout << "Marks: " << Marks[studentIndex] << endl;
                char gradeofStudent = getGrade(Marks[studentIndex]);
                cout << "Grade: " << gradeofStudent << endl;
            }
            else
            {
                cout << "Error! Invalid Roll Number." << endl;
            }
            break;
        }

            // ---------- UPDATE STUDENT MARKS ----------

        case 9:
            updateMarks(Marks, n);

            if (cin.eof())
            {
                cout << "\nInput ended. Program terminated." << endl;
                return 0;
            }

            break;

            // ---------- COMPLETE CLASS REPORT ----------

        case 10:
            classReport(Marks, n);

            break;

            // ---------- EXIT PROGRAM ----------

        case 0:
            cout << "\nThank you for using Student Marks Analyzer!" << endl;
            cout << "Program exited successfully." << endl;

            break;

            // ---------- INVALID MENU CHOICE ----------

        default:
            cout << "Error! Invalid Menu Choice." << endl;
            cout << "Please select an option between 0 and 10." << endl;

            break;
        }
    } while (Choice != 0);
    return 0;
}