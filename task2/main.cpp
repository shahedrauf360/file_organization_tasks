#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string line;
    ifstream readfile("fruit.txt");
    cout << "--- Contents of fruit.txt ---" << endl;
    while(getline(readfile, line)){
        cout<< line <<endl;
    }
    readfile.close();
    ofstream appendfile("fruit.txt", ios::app);
    appendfile<<"Fresh fruits" << endl;
    cout <<"Message 'fresh fruits' has been added successfully!" << endl;
    return 0;
}