#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Batch {
    int id;
    string supplier;
    double paddyWeight;   // raw paddy in kg
    double riceProduced;  // rice after milling
};

vector<Batch> batches;
int batchCounter = 1;

void addBatch() {
    Batch b;
    b.id = batchCounter++;
    cout << "Enter Supplier Name: ";
    cin.ignore();
    getline(cin, b.supplier);
    cout << "Enter Paddy Weight (kg): ";
    cin >> b.paddyWeight;
    b.riceProduced = 0; // not processed yet
    batches.push_back(b);
    cout << "Batch added with ID " << b.id << endl;
}



int main() {
    int choice;
    do {
        cout << "\n--- Rice Factory Menu ---\n";
        cout << "1. Add Batch\n2. Process Batch\n3. Show Batches\n4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice) {
            case 1: addBatch(); break;
            
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n";
        }
    } while(choice != 4);

    return 0;
}

