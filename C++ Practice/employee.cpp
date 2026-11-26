#include <iostream>
using namespace std;

class Employee
{
public:
    string name;
    int id;
    long salary;

    void getemployee(string n, int i, long sal)
    {
        name = n;
        id = i;
        salary = sal;
    }
    void display()
    {
        cout << "Employee Name is : " << name << endl;
        cout << "Employee ID is : " << id << endl;
        cout << "Employee Salary is : " << salary << endl
             << endl;
    }
};
int main()
{
    Employee e1, e2;
    cout << "EMPLOYEE 1: " << endl;
    e1.getemployee("Rishi", 205, 2500000);
    e1.display();
    cout << "EMPLOYEE 2: " << endl;
    e2.getemployee("Sainath", 206, 3000000);
    e2.display();

    return 0;
}