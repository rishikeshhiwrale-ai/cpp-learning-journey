#include <iostream>
#include <string>
using namespace std;

class Hotel
{
private:
    string name;
    int roomNo;
    int days;
    float roomRate;
    bool booked;

public:
    Hotel()
    {
        name = "";
        roomNo = 0;
        days = 0;
        roomRate = 0;
        booked = false;
    }

    void bookRoom()
    {
        if (booked)
        {
            cout << "\nRoom is already booked!\n";
            return;
        }

        cout << "\nEnter Customer Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Room Number: ";
        cin >> roomNo;

        cout << "Enter Number of Days: ";
        cin >> days;

        cout << "Enter Room Rate per Day: ";
        cin >> roomRate;

        booked = true;

        cout << "\nRoom booked successfully!\n";
    }

    void displayCustomer()
    {
        if (!booked)
        {
            cout << "\nNo customer is currently booked.\n";
            return;
        }

        cout << "\n----- Customer Details -----\n";
        cout << "Customer Name : " << name << endl;
        cout << "Room Number   : " << roomNo << endl;
        cout << "Days          : " << days << endl;
        cout << "Room Rate     : Rs. " << roomRate << endl;
    }

    void checkAvailability()
    {
        if (booked)
            cout << "\nRoom is BOOKED.\n";
        else
            cout << "\nRoom is AVAILABLE.\n";
    }

    void generateBill()
    {
        if (!booked)
        {
            cout << "\nNo booking found.\n";
            return;
        }

        float total = days * roomRate;

        cout << "\n-------- HOTEL BILL --------\n";
        cout << "Customer Name : " << name << endl;
        cout << "Room Number   : " << roomNo << endl;
        cout << "Days          : " << days << endl;
        cout << "Rate/Day      : Rs. " << roomRate << endl;
        cout << "----------------------------\n";
        cout << "Total Bill    : Rs. " << total << endl;
        cout << "----------------------------\n";
    }

    void checkout()
    {
        if (!booked)
        {
            cout << "\nNo customer is currently booked.\n";
            return;
        }

        generateBill();

        booked = false;
        name = "";
        roomNo = 0;
        days = 0;
        roomRate = 0;

        cout << "\nCheckout completed successfully!\n";
    }
};

int main()
{
    Hotel hotel;
    int choice;

    do
    {
        cout << "\n================================\n";
        cout << "     HOTEL MANAGEMENT SYSTEM\n";
        cout << "================================\n";
        cout << "1. Book Room\n";
        cout << "2. Display Customer Details\n";
        cout << "3. Check Room Availability\n";
        cout << "4. Generate Bill\n";
        cout << "5. Checkout\n";
        cout << "6. Exit\n";
        cout << "================================\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            hotel.bookRoom();
            break;

        case 2:
            hotel.displayCustomer();
            break;

        case 3:
            hotel.checkAvailability();
            break;

        case 4:
            hotel.generateBill();
            break;

        case 5:
            hotel.checkout();
            break;

        case 6:
            cout << "\nThank you for using Hotel Management System!\n";
            break;

        default:
            cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}