#include <iostream>
// TO HANDLE FILES WE NEED FSTREAM HEADER FILES WHICH HAS CLASSES
#include <fstream>
using namespace std;

// 1. IN FSTREAM WE HAVE IFSTRAM AND OFSTREAM
// 2. OFSTREAM FOR DATA WRITING
// 3. IFSTREAM FOR DATA READING

int main()
{
    // string st;
    string st2;
    ofstream write("rishi.txt");

    cout << "Enter Your Name : " << endl;
    getline(cin, st2);

    write << st2;

    // ifstream read("sainath.txt");
    // getline(read, st2);
    // cout << st2;

    // read.close();

    return 0;
}