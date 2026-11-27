#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("grades.txt");
    if (!out) {
        cout << "Error opening file";
    } else {
        int arr[5] = {80, 90, 75, 85, 95};
        for (int i = 0; i < 5; i++)
            out << arr[i] << " ";
        out.close();

        ifstream in("grades.txt");
        if (!in) {
            cout << "Error opening file";
        } else {
            int x;
            cout << "Grades: ";
            while (in >> x)
                cout << x << " ";
            in.close();

            int del;
            cout << "Enter grade to delete: ";
            cin >> del;

            ifstream src("grades.txt");
            ofstream tmp("temp.txt");
            if (!src || !tmp) {
                cout << "Error opening files";
            } else {
                bool ok = false;
                while (src >> x) {
                    if (x != del)
                        tmp << x << " ";
                    else
                        ok = true;
                }

                src.close();
                tmp.close();

                remove("grades.txt");
                rename("temp.txt", "grades.txt");

                if (ok)
                    cout << "Deleted successfully";
                else
                    cout << "Grade not found";
            }
        }
    }

    return 0;
}