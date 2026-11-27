#include <iostream>
#include <fstream>
using namespace std;

int main() {
    fstream file("students.txt", ios::out | ios::app);

    char name[20];
    int id;
    float grade;
    char delim = '$';
    char choice = 'y';

    while (choice == 'y' || choice == 'Y') {
        cin.ignore();
        cout << "Enter name: ";
        cin.getline(name, 20);

        cout << "Enter id: ";
        cin >> id;

        cout << "Enter grade: ";
        cin >> grade;

        file << name << ", " << id << ", " << grade << " " << delim << endl;

        cout << "Add another? : ";
        cin >> choice;
    }

    file.close();
    return 0;
}r