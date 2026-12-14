#include <iostream>
#include <string>
using namespace std;
class Student
{
public:
    string name;
    int rollno;
    float marks;
    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main()
{
    Student s1, s2, s3;
    s1.name = "Vishvanth";
    s1.rollno = 101;
    s1.marks = 85;

    s2.name = "Arun";
    s2.rollno = 102;
    s2.marks = 90;

    s3.name = "Kumar";
    s3.rollno = 103;
    s3.marks = 80;

    s1.display();
    s2.display();
    s3.display();
}
