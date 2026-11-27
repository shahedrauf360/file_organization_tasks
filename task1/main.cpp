#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string fullname;
    int id;
    float grade;

    cout<<"Enter full name :";
    getline(cin, fullname);
    cout<<"Enter id :";
    cin>>id;

    cout<<"Enter grade :";
    cin>>grade;
    ofstream outfile("student.txt");
    outfile<<"Full name: " << fullname <<endl;
    outfile<<"ID :"<< id <<endl;
    outfile<<"Grade :"<< grade <<endl;
    outfile.close();
    return 0;
}
