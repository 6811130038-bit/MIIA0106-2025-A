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

int main() {
    const int SIZE = 5;
    Student students[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "=== Input Student " << i + 1 << " ===\n";
        cin >> students[i].id
            >> students[i].nickname
            >> students[i].lineId
            >> students[i].phone;
    }
    
    cout << "\n=== Student List ===\n";
    for (int i = 0; i < SIZE; i++) {
        cout << "ID: " << students[i].id << endl;
        cout << "Nickname: " << students[i].nickname << endl;
        cout << "LineID: " << students[i].lineId << endl;
        cout << "Phone: " << students[i].phone << endl;
        cout << "--------------------\n";
    }
    return 0;
}