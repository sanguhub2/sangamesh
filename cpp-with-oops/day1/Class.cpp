#include <iostream>
#include <string>
using namespace std;

class Student
{

public:
    string name;
    string usn;
    string branch;
    char section;
    int marks1, marks2, marks3, marks4;
    int totalmarks;
    float percentage;

    void printStudentInfo()
    {
        cout << "student details are as follows:\n";
        cout << "Name: " << name << "\nUSN: " << usn << "\nBranch: " << branch << "\nSection: " << section << "\n";
    }
    void printMarksInfo()
    {
        cout << "you`ve scored;\n";
        cout << "Marks1: " << marks1 << "\nMarks2: " << marks2 << "\nMarks3: " << marks3 << "\nMarks4: " << marks4 << "\n";
        cout << "Total Marks: " << totalmarks << "\nPercentage: " << percentage << "\n";
    }
    void printresults()
    {
        totalmarks = marks1 + marks2 + marks3 + marks4;
        percentage = totalmarks / 4;
        cout << "Total Marks: " << totalmarks << "\nPercentage: " << percentage << "\n";
    }
};
int main()
{
    Student s1;
    s1.name = "sangu";
    s1.usn = "149";
    s1.branch = "Computer Science";
    s1.section = 'c';
    s1.marks1 = 85;
    s1.marks2 = 90;
    s1.marks3 = 78;
    s1.marks4 = 92;

    s1.printStudentInfo();
    s1.printMarksInfo();
    s1.printresults();

    return 0;
}
