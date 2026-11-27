#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    char name[20];
    int id;
    float grade;
    char choice;

    ofstream f("students.txt");

    do
    {
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(name, 20);

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter grade: ";
        cin >> grade;

        f << name << ", " << id << ", " << grade << " $" << endl;

        cout << "Add more records? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    f.close();

    return 0;
}
