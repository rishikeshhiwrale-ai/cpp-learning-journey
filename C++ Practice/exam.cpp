#include <iostream>
using namespace std;

int main()
{
    int choice;

    cout << "Enter Your Choice:" << endl;
    cin >> choice;

    try
    {
        if (choice == 1)
        {
            throw 1;
        }
        else if (choice == 2)
        {
            throw 2.10;
        }
        else if (choice == 3)
        {
            throw "invalid input";
        }
        else
        {
            cout << "No Error" << endl;
        }
    }
    catch (const char *msg)
    {
        cout << msg << endl;
    }
    catch (int e)
    {
        cout << "Error code: " << e << endl;
    }
    catch (double e)
    {
        cout << "Error code: " << e << endl;
    }
    return 0;
}
