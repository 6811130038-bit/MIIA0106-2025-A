#include <iostream>
#include <string>
using namespace std;

struct Student 
{
    string id;
    string nickname;
    string lineId;
    string phone;
};

void printStudent(Student s) 
{
    cout << "ID: " << s.id << endl;
    cout << "Nickname: " << s.nickname << endl;
    cout << "LineID: " << s.lineId << endl;
    cout << "Phone: " << s.phone << endl;
}

int main() 
{
    Student s1;

    cout << "=== Input Student 1 ===\n";
    cin >> s1.id >> s1.nickname >> s1.lineId >> s1.phone;

    cout << "\n=== Output (from function) ===\n";
    printStudent(s1);

    return 0;
}