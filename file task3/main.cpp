
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

struct Person
{
    string name;
    int age;
};

int main()
{
    int n;
    cout << "How many persons? ";
    cin >> n;

    ofstream f1("persons.txt");
    for (int i = 0; i < n; i++)
    {
        string name;
        int age;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
        f1 << name << " " << age << endl;
    }
    f1.close();

    vector<Person> v;
    Person p;
    ifstream f2("persons.txt");
    while (f2 >> p.name >> p.age)
    {
        v.push_back(p);
    }
    f2.close();

    int young = 0, old = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i].age < v[young].age)
            young = i;
        if (v[i].age > v[old].age)
            old = i;
    }

    ofstream f3("results.txt");
    f3 << "Younger: " << v[young].name << " " << v[young].age << endl;
    f3 << "Older: " << v[old].name << " " << v[old].age << endl;
    f3.close();

    return 0;
}
