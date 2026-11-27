#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ofstream outFile("welcome.txt");
    outFile << "Hello Everybody";
    cout << outFile.tellp() << endl;
    outFile.close();

    ifstream inFile("welcome.txt");
    cout << inFile.tellg() << endl;

    inFile.seekg(11);
    cout << inFile.tellg() << endl;

    string rest;
    getline(inFile, rest);
    cout << rest << endl;

    inFile.seekg(0);
    string content;
    getline(inFile, content);
    inFile.close();

    size_t pos = content.find("body");
    if (pos != string::npos) {
        content.replace(pos, 4, "one");
    }

    ofstream finalFile("welcome.txt", ios::out | ios::trunc);
    finalFile.seekp(0);
    finalFile << content;
    cout << finalFile.tellp() << endl;
    finalFile.close();

    return 0;
}