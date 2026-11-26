#include <iostream>
using namespace std;

int largest(int x , int y)
{
  int z;
  if(x > y){
    z = x;
  }else{
    z = y;
  }
      return z;

}

int main()
{

    int a,b,c;

    cout << "Enter 2 numbers" << endl;
    cin >> a >> b;

    c = largest(a,b);

    cout << c << " is the Greatest Number." << endl;

 
     system("pause");

    return 0;


}