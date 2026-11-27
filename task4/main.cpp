#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    cout << "Enter how many persons you want to add: ";
    cin >> n;

    ofstream outFile("persons.txt");
    for (int i = 0; i < n; i++) {
        string name;
        int age;
        cout << "Enter person " << i + 1 << " name and age: ";
        cin >> name >> age;
        outFile << name << " " << age << endl;
    }
    outFile.close();

    ifstream inFile("persons.txt");
    vector<Person> persons;
    Person temp;

    while (inFile >> temp.name >> temp.age) {
        persons.push_back(temp);
    }
    inFile.close();

    if (persons.size() > 0) {
        Person younger = persons[0];
        Person older = persons[0];

        for (int i = 1; i < persons.size(); i++) {
            if (persons[i].age < younger.age) {
                younger = persons[i];
            }
            if (persons[i].age > older.age) {
                older = persons[i];
            }
        }

        ofstream resFile("results.txt");
        resFile << "Younger person: " << younger.name << " (" << younger.age << ")" << endl;
        resFile << "Older person: " << older.name << " (" << older.age << ")" << endl;
        resFile.close();

        cout << "Done Results saved to results.txt\n";
    } else {
        cout << "No data found in file.\n";
    }

    return 0;
}