#include <iostream>
using namespace std;

class Student
{
public:
    string name;

    Student()
    {

        cout << "default Constructor is called : name Unknown" << endl;
    }
    Student(string n)
    {
        name = n;
        cout << "Parameterized Constructor is Called :" << name << endl;
    }

    void paradisplay()
    {
        cout << "Parameterized Constructor is Called :" << name << endl;
    }
    Student(const Student &s2)
    {
        name = s2.name;
        cout << "Copy Constructor is Called : " << name << endl;
    }
    ~Student()
    {
        cout << "Destructor is called " << endl;
    }
};

int main()
{
    Student s, s2("Rishi");
    s2.paradisplay();
    Student s3(s2);
    s3 = s2;

    return 0;
}
