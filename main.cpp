#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string username, password;
    string fileUser, filePass;

    cout << endl;
    cout << " LOGIN AND REGISTRATION SYSTEM " << endl;
    cout << endl;

    cout << "1. Register" << endl;
    cout << "2. Login" << endl;
    cout << "3. Exit" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    if(choice == 1)
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ofstream file("users.txt");
        file << username << endl;
        file << password << endl;
        file.close();

        cout << "\nRegistration Successful!" << endl;
    }
    else if(choice == 2)
    {
        cout << "\nEnter Username: ";
        cin >> username;

        cout << "Enter Password: ";
        cin >> password;

        ifstream file("users.txt");

        getline(file, fileUser);
        getline(file, filePass);

        file.close();

        if(username == fileUser && password == filePass)
        {
            cout << "\nLogin Successful!" << endl;
        }
        else
        {
            cout << "\nInvalid Username or Password!" << endl;
        }
    }
    else if(choice == 3)
    {
        cout << "\nThank You!" << endl;
    }
    else
    {
        cout << "\nInvalid Choice!" << endl;
    }

    return 0;
}
