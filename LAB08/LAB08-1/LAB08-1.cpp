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
int main() 
{
    Student s1;
    cout << "=== Input Student 1 ===\n";
    cin >> s1.id >> s1.nickname >> s1.lineId >> s1.phone;
    cout << "\n=== Output Student 1 ===\n";
    cout << "ID: " << s1.id << endl;
    cout << "Nickname: " << s1.nickname << endl;
    cout << "LineID: " << s1.lineId << endl;
    cout << "Phone: " << s1.phone << endl;
    return 0;
}