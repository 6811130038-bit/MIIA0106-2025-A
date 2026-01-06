#include <iostream>
using namespace std;

struct Address 
{
    int number;
    char road[20];
    char district[20];
    char province[20];
};

struct Phone 
{
    char home[10];
    char mobile[10];
};

struct Student 
{
    char id[9];
    char name[20];
    char surname[20];
    Address addr;
    Phone tel;
};

int main() 
{
    Student s1;

    cout << "Enter Student Information\n";
    cin >> s1.id;
    cin >> s1.name;
    cin >> s1.surname;

    cin >> s1.addr.number;
    cin >> s1.addr.road;
    cin >> s1.addr.district;
    cin >> s1.addr.province;

    cin >> s1.tel.home;
    cin >> s1.tel.mobile;

    cout << "\n=== Output ===\n";
    cout << s1.id << " " << s1.name << " " << s1.surname << endl;
    cout << s1.addr.number << " "
        << s1.addr.road << " "
        << s1.addr.district << " "
        << s1.addr.province << endl;
    cout << s1.tel.home << " " << s1.tel.mobile << endl;

    return 0;
}