#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

class Patient {
public:
    int id;
    string name;
    string address;
    int age;
    char sex;
    string disease;
    int roomNumber;
    bool isEmergency;
    double totalCharge, deposited, returnMoney;

    void calculateReturn() {
        returnMoney = deposited - totalCharge;
    }

    void display() {
        cout << "\nID: " << id << "\nName: " << name << "\nAge: " << age;
        cout << "\nType: " << (isEmergency ? "Emergency" : "O.P.D") << "\nRoom: " << roomNumber;
        cout << "\nCharges: " << totalCharge << "\nDeposited: " << deposited << "\nReturn: " << returnMoney << endl;
        cout << "-----------------------";
    }
};

void addPatient() {
    Patient p;
   
    ofstream outFile("hospital.dat", ios::app | ios::binary);

    cout << "Enter ID: "; cin >> p.id;
    cin.ignore();
    cout << "Enter name: "; getline(cin, p.name);
    cout << "Address: "; getline(cin, p.address);
    cout << "Age: "; cin >> p.age;
    cout << "Sex (M/F): "; cin >> p.sex;
    cin.ignore();
    cout << "Disease: "; getline(cin, p.disease);
    cout << "Type (1: Emergency, 2: O.P.D): ";
    int type; cin >> type; p.isEmergency = (type == 1);
    cout << "Room: "; cin >> p.roomNumber;
    cout << "Charges: "; cin >> p.totalCharge;
    cout << "Deposited: "; cin >> p.deposited;
    p.calculateReturn();

    outFile.write((char*)&p, sizeof(Patient));
    outFile.close();
    cout << "\nPatient Added Successfully!\n";
}

void listPatients() {
    Patient p;
    ifstream inFile("hospital.dat", ios::binary);
    if (!inFile) { cout << "No records found!"; return; }

    cout << "\n--- Patient List ---";
    while (inFile.read((char*)&p, sizeof(Patient))) {
        p.display();
    }
    inFile.close();
}

void searchPatient() {
    int searchId;
    cout << "Enter Patient ID to search: "; cin >> searchId;
    Patient p;
    ifstream inFile("hospital.dat", ios::binary);
    bool found = false;

    while (inFile.read((char*)&p, sizeof(Patient))) {
        if (p.id == searchId) {
            p.display();
            found = true;
            break;
        }
    }
    if (!found) cout << "Record not found!";
    inFile.close();
}

void deletePatient() {
    int delId;
    cout << "Enter Patient ID to delete: "; cin >> delId;
    Patient p;
    ifstream inFile("hospital.dat", ios::binary);
    ofstream tempFile("temp.dat", ios::binary);
    bool found = false;

    while (inFile.read((char*)&p, sizeof(Patient))) {
        if (p.id != delId) {
            tempFile.write((char*)&p, sizeof(Patient));
        }
        else {
            found = true;
        }
    }
    inFile.close();
    tempFile.close();
    remove("hospital.dat");
    rename("temp.dat", "hospital.dat");

    if (found) cout << "Record Deleted Successfully!";
    else cout << "Record not found!";
}

int main() {
    int choice;
    do {
        cout << "\n\n=== Hospital Management ===\n";
        cout << "1. Add Patient\n2. List All\n3. Search\n4. Delete\n5. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
        case 1: addPatient(); break;
        case 2: listPatients(); break;
        case 3: searchPatient(); break;
        case 4: deletePatient(); break;
        }
    } while (choice != 5);
    return 0;
}