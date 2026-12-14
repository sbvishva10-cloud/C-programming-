#include <iostream>
using namespace std;
class Employee
{
public:
    int id;
    string name;
    float salary;
    void display()
    {
        cout << "Employee ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Monthly Salary: " << salary << endl;
    }
};
int main()
{
    Employee e;
    e.id = 101;
    e.name = "Vishvanth";
    e.salary = 25000;
    e.display();
}
