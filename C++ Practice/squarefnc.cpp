#include <iostream>
using namespace std;

long square(int x)
{
    long y;
    y = x * x;
    return y;
}

int main()
{
    int a;
    long sq;

    cout << "Enter Any Number : " << endl;
    cin >> a;

    sq = square(a);

    cout << sq << " is the square of given Number."<< endl;

  system("pause");

    return 0;

}