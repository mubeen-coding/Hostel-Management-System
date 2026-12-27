#include <iostream>
#include <cstring>
using namespace std;

void initializerooms(bool occupied[], char names[][50], int rollno[], int n) {

    for (int i = 0; i < n; i++) {

        occupied[i] = false;
        names[i][0] = '\0'; 
        rollno[i] = -1;     
    }

}

void assignroom(bool occupied[], char names[][50], int rollno[], int n, int namelen) {

    int room;
    cout<<"Enter room number to assign (0-" << n - 1 << "): ";
    cin>>room;

    if (room < 0 || room >= n) {
        cout<<"Invalid room number"<<endl;
        return;

    }

    if (occupied[room]) {
        cout<<"Room already occupied"<<endl;
        return;
    }

    cout<<"Enter student name: ";
    cin >> ws;                        // consume any leading whitespace
    cin.getline(names[room], namelen);

    cout << "Enter roll number: ";
    cin >> rollno[room];

    occupied[room] = true;
    cout<<"Room assigned successfully"<<endl;
}

void vacateroom(bool occupied[], char names[][50], int rollno[], int n) {
    int room;
    cout << "Enter room number to vacate 0-" << n - 1 << ": ";
    cin >> room;

    if (room < 0 || room >= n) {
        cout<<"Invalid room number"<<endl;
        return;
    }

    if (!occupied[room]) {
        cout<<"Room is already empty"<<endl;
        return;
    }

    names[room][0] = '\0';
    rollno[room] = -1;
    occupied[room] = false;

    cout<<"Room vacated successfully"<<endl;

}

void displayrooms(bool occupied[], char names[][50], int rollno[], int n) {
    cout<<"Room Status:"<<endl;

    for (int i = 0; i < n; i++) {
        cout << "Room " << i << ": ";

        if (occupied[i]) {
            cout << "Occupied by " << names[i] << " Roll No: " << rollno[i] << " "<<endl;

        } else {
            cout << "Empty"<<endl;
        }
    }


}

int main() {

    const int maxrooms = 10;
    const int namelen = 50;

    bool occupied[maxrooms];
    char names[maxrooms][namelen];
    int rollno[maxrooms];

    initializerooms(occupied, names, rollno, maxrooms);

    int choice;
    do {

        cout<<"Hostel Management System"<<endl;
        cout<<"1. Assign Room"<<endl;
        cout<<"2. Vacate Room"<<endl;
        cout<<"3. Display Rooms"<<endl;
        cout<<"4. Exit"<<endl;

        cout<<"Enter your choice: ";
        cin>>choice;

        switch (choice) {

            case 1:
                assignroom(occupied, names, rollno, maxrooms, namelen);
                break;

            case 2:
                vacateroom(occupied, names, rollno, maxrooms);
                break;

            case 3:
                displayrooms(occupied, names, rollno, maxrooms);
                break;

            case 4:
                cout<<"Exiting..."<<endl;
                break;

            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }

    } 
    while (choice != 4);



    return 0;
}
