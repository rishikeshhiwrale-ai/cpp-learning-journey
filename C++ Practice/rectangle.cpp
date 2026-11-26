#include <iostream>
using namespace std;

class Rectangle
{
public:
    int length;
    int breadth;
    int area;

    void setdata()
    {
        length = 10;
        breadth = 5;
    }
    void calculateArea()
    {
        area = length * breadth;
    }
    void display()
    {
        cout << "Length of Rectangle is : " << length << endl;
        cout << "Breadth of the Rectangle is : " << breadth << endl;
        cout << "Area of the Rectangle is : " << area << endl;
    }
};
int main()
{

    Rectangle r;
    r.setdata();
    r.calculateArea();
    r.display();
    return 0;
}