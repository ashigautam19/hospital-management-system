#include <iostream>
using namespace std;

struct Patient {
    string name;
    int age;
    string disease;
};

int main() {
    Patient p[3]; // store 3 patients
    int n;

    cout << "Enter number of patients (max 3): ";
    cin >> n;

    for(int i = 0; i < n; i++) {
        cout << "\nEnter details for patient " << i+1 << ":\n";
        cout << "Name: "; cin >> p[i].name;
        cout << "Age: "; cin >> p[i].age;
        cout << "Disease: "; cin >> p[i].disease;
    }

    cout << "\n--- Hospital Records ---\n";
    for(int i = 0; i < n; i++) {
        cout << "Patient " << i+1 << ": " << p[i].name 
             << ", Age: " << p[i].age 
             << ", Disease: " << p[i].disease << endl;
    }

    return 0;
}