#include <iostream>
using namespace std;

int checkevenodd(int x)
{
  if (x % 2 == 0)
  {
    return 0;
  }
  else
  {
    return 1;
  }
}

int main()
{
  int a, r;
  cout << "Enter Any Number to Check Even or Odd !" << endl;
  cin >> a;

  r = checkevenodd(a);

  if (r == 0)
  {
    cout << "The Number is Even.";
  }
  else
  {
    cout << "The Number is Odd.";
  }

  system("pause");

  return 0;
}