#include <iostream>
#include <fstream>
using namespace std;

int main()
{

    ofstream fout("DEMOFILE.txt");
    fout << "I am a Student of SY Class" << endl;

    fout.close();

    fstream fin("DEMOFILE.txt");
    string str;
    getline(fin, str);
    cout << str << endl;

    fin.close();

    return 0;
}