#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string names[] = {"Hadeer Mahmoud", "Youssef Ali", "Ahmed Mostafa", "Esraa Ebrahim"};

    sort(names, names + 4);

    for (int i = 0; i < 4; i++) {
        cout << names[i] << endl;
    }

    return 0;
}
