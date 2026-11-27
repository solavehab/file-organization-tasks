#include <iostream>

using namespace std;

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string name;
    int id;
    float grade;

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter grade: ";
    cin >> grade;

    ofstream myfile;
    myfile.open("Student.txt");

    myfile << name << endl;
    myfile << id << endl;
    myfile << grade << endl;

    myfile.close();

    return 0;
}
