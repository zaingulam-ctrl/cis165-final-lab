/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
// Reads student records, sorts them by name, and writes them to a new file.
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int MAX_STUDENTS = 5;
    const int NAME_WIDTH = 10;
    const int ID_WIDTH = 8;
    const int GPA_WIDTH = 6;

    string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];
    int count = 0;

    ifstream inputFile("student.txt");
    if (!inputFile)
    {
        cout << "Error: could not open student.txt" << endl;
        return 1;
    }

    while (count < MAX_STUDENTS && inputFile >> names[count] >> ids[count] >> gpas[count])
    {
        count++;
    }

    inputFile >> ws;
    if (!inputFile.eof() || count == 0)
    {
        cout << "Error: student.txt is empty, has a bad record, or has too many records" << endl;
        return 1;
    }
    inputFile.close();

    for (int pass = 0; pass < count - 1; pass++)
    {
        for (int i = 0; i < count - 1 - pass; i++)
        {
            if (names[i] > names[i + 1])
            {
                string tempName = names[i];
                names[i] = names[i + 1];
                names[i + 1] = tempName;

                int tempId = ids[i];
                ids[i] = ids[i + 1];
                ids[i + 1] = tempId;

                double tempGpa = gpas[i];
                gpas[i] = gpas[i + 1];
                gpas[i + 1] = tempGpa;
            }
        }
    }

    ofstream outputFile("sorted_student.txt");
    if (!outputFile)
    {
        cout << "Error: could not open sorted_student.txt" << endl;
        return 1;
    }

    outputFile << fixed << setprecision(2);
    for (int i = 0; i < count; i++)
    {
        outputFile << left << setw(NAME_WIDTH) << names[i]
                   << setw(ID_WIDTH) << ids[i]
                   << right << setw(GPA_WIDTH) << gpas[i] << endl;
    }
    outputFile.close();

    if (!outputFile)
    {
        cout << "Error: could not finish writing sorted_student.txt" << endl;
        return 1;
    }

    cout << "Sorted " << count << " records into sorted_student.txt" << endl;
    return 0;
}