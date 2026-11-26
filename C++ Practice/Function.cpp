#include <iostream>
using namespace std;

int add(int x , int y = 0)
{
    int z;
    z = x + y;
    return z;
}

int main()
{
    int a,b,c;

    cout << "Enter First Number : " << endl;
    cin >> a;
    cout << "Enter Second Number : " << endl;
    cin >> b;

    c = add(a,b);

    cout << c << " is the addition." << endl;

     system("pause");

    return 0;

}