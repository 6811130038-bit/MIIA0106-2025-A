#include <iostream>
#include <string>
using namespace std;

struct Student 
{
    string studentID;
    string nickname;
};

int main() 
{
    Student s1;
    Student* p = nullptr;

    p = &s1;

    p->studentID = "6811130038";
    p->nickname = "First";

    cout << "ID: " << p->studentID << endl;
    cout << "Nickname: " << p->nickname << endl;

    return 0;
}