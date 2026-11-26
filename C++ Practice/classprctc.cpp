#include <iostream>
#include <string>
using namespace std;

class Animal
{
private:
   string owner;
   int ownerNo;

public:
   string type;
   int age;

   void getowner()
   {
      owner = "Rishi";
      ownerNo = 100;
   }

   void display()
   {
      cout << "Animal Details: " << endl;
      cout << "Type of Animal: " << type << endl;
      cout << "Age of Animal: " << age << endl;
      cout << "Owner of Animal: " << owner << endl;
      cout << "Number of Owner: " << ownerNo << endl;
   }
};

int main()
{

   cout << "EXAMPLE OF CLASS:-" << endl;

   Animal a1;

   a1.type = "dog";
   a1.age = 5;

   a1.getowner();
   a1.display();

   return 0;
}