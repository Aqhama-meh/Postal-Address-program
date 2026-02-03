
#include <iostream>
#include <string>
using namespace std;

void inputData(string& name, string& addr1, string& addr2,string& postcalcode)
{
    cout<< "Enter name: ";
    getline(cin, name);
    cout<< "Enter address line 1: ";
    getline(cin, addr1);
    cout<< "Enter address line 2: ";
    getline(cin, addr2);
    cout<< "Enter postal code: ";
    getline(cin, postcalcode);
}

void displayData(string& name, string& addr1, string& addr2,string& postcalcode)
{
    cout<< name << endl;
    cout<< addr1 << endl;
    cout<< addr2 << endl;
    cout<< postcalcode << endl;
}

int main()
{
    string name, addr1, addr2, postalcode;
    inputData(name, addr1, addr2, postalcode);
    displayData(name, addr1, addr2, postalcode);
    return 0;
}



