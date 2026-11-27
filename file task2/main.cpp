#include <iostream>

using namespace std;

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string s;

    ofstream f1("welcome.txt");
    f1 << "Hello Everybody";
    f1.close();

    ifstream f2("welcome.txt");
    getline(f2, s);
    f2.close();

    int pos = s.find("body");
    s.replace(pos, 4, "one");

    ofstream f3("welcome.txt");
    f3 << s;
    f3.close();

    cout << s << endl;

    return 0;
}
