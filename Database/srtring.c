#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream out("students.txt", ios::app);
    out << 1 << " Vishva " << 85.5 << endl;
    out.close();

    ifstream in("students.txt");
    int id; string name; float marks;
    while (in >> id >> name >> marks)
        cout<<id<<" "<<name<<" "<<marks<<endl;
}
