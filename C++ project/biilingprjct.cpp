#include <iostream>
#include <fstream>
#include <string.h>

using namespace std;
void createbill();
void showbills();
void searchbill();

int main()
{
    int cho;
    while (true)
    {
        cout << "=========== BIILING MANAGEMENT SYSTEM ============" << endl;
        cout << "===========        MENU        ====================" << endl;
        cout << "1. Create New Bill. " << endl;
        cout << "2. Show All Bills. " << endl;
        cout << "3. Search For Bill. " << endl;
        cout << "4. EXIT " << endl;
        cin >> cho;

        switch (cho)
        {
        case 1:
            createbill();
            break;

        case 2:
            showbills();
            break;

        case 3:
            searchbill();
            break;

        case 4:
            cout << "Program Completed Succesfully........." << endl;
            exit(0);

        default:
            system("cls");
            cout << "Invalid Choice, Please Try again!" << endl;
            break;
        }
    }
    return 0;
}
void createbill()
{
    system("cls");
    int bill_id;
    string customer;
    string product;
    int quantity;
    int price;

    ofstream write("billing.txt", ios::app);

    cout << "Enter Billing Details : " << endl;
    cout << endl;
    cout << "Enter Bill ID : " << endl;
    cin >> bill_id;
    cin.ignore();
    write << "Bill ID: " << bill_id << endl;

    cout << "Enter Customer Name: " << endl;
    getline(cin, customer);
    write << "Customer Name: " << customer << endl;

    cout << "Enter Product Name: " << endl;
    getline(cin, product);
    write << "Product Name: " << product << endl;

    cout << "Enter Quantity: " << endl;
    cin >> quantity;
    write << "Quantity: " << quantity << endl;

    cout << "Enter Price: " << endl;
    cin >> price;
    write << "Price: " << price << endl;

    double total = quantity * price;
    write << "Total Amount: " << total << endl;

    write << "0==========================================0" << endl;
    cout << "======================== BILL CREATED SUCCESSFULLY ========================" << endl;
    cout << endl;
    cout << endl;
}
void showbills()
{
    system("cls");
    ifstream read("billing.txt");
    cout << "=========================== ALL BILLS: =============================" << endl;

    string line;

    while (getline(read, line))
    {
        cout << line << endl;
    }
    read.close();
}
void searchbill()
{
    system("cls");
    int sid;
    ifstream read("billing.txt");
    cout << "Enter Bill ID to Search: " << endl;
    cin >> sid;

    string line;
    bool found = false;

    while (getline(read, line))
    {
        if (line.find("Bill ID: " + to_string(sid)) != string::npos)
        {
            found = true;
            cout << "======================= BILL FOUND! =======================" << endl;
            do
            {
                cout << line << endl;
                if (line.find("Total Amount: ") != string::npos)
                {
                    break;
                }
            } while (getline(read, line));
            break;
        }
    }
    if (!found)
    {
        system("cls");
        cout << "======================= BILL ID NOT FOUND! =======================" << endl;
        cout << "======================= Please Try Again! ==========================" << endl;
        cout << endl;
        cout << endl;
    }

    read.close();
}