#include <iostream>
using namespace std;

class Transportation {
private:
    string source[100];
    string destination[100];
    string vehicleType[100];
    int fare[100];
    int tripCount;

public:
    Transportation() {
        tripCount = 0;
    }

    void addTrip() {
        if (tripCount >= 100) {
            cout << "Maximum trips reached!\n";
            return;
        }
        cin.ignore();
        cout << "Enter source location: ";
        getline(cin, source[tripCount]);
        cout << "Enter destination: ";
        getline(cin, destination[tripCount]);
        cout << "Enter vehicle type (Bus, Van, Car): ";
        getline(cin, vehicleType[tripCount]);
        cout << "Enter fare (Rs): ";
        cin >> fare[tripCount];
        tripCount++;
        cout << "Trip added successfully!\n";
    }

    void showTrips() {
        if (tripCount == 0) {
            cout << "No trips available.\n";
            return;
        }
        cout << "\n--- Trip List ---\n";
        for (int i = 0; i < tripCount; i++) {
            cout << i + 1 << ". From: " << source[i]
                 << ", To: " << destination[i]
                 << ", Vehicle: " << vehicleType[i]
                 << ", Fare: Rs " << fare[i] << endl;
        }
    }

    void searchTrip() {
        string dest;
        bool found = false;
        cin.ignore();
        cout << "Enter destination to search: ";
        getline(cin, dest);
        for (int i = 0; i < tripCount; i++) {
            if (destination[i] == dest) {
                cout << "Trip Found - From: " << source[i]
                     << ", Vehicle: " << vehicleType[i]
                     << ", Fare: Rs " << fare[i] << endl;
                found = true;
            }
        }
        if (!found) {
            cout << "No trip found to destination: " << dest << endl;
        }
    }

    void deleteTrip() {
        int index;
        showTrips();
        if (tripCount == 0) return;
        cout << "Enter trip number to delete: ";
        cin >> index;
        if (index < 1 || index > tripCount) {
            cout << "Invalid trip number!\n";
            return;
        }
        for (int i = index - 1; i < tripCount - 1; i++) {
            source[i] = source[i + 1];
            destination[i] = destination[i + 1];
            vehicleType[i] = vehicleType[i + 1];
            fare[i] = fare[i + 1];
        }
        tripCount--;
        cout << "Trip deleted successfully.\n";
    }
};

// Main program
int main() {
    Transportation t;
    int choice;

    do {
        cout << "\n=== Transportation Management Menu ===\n";
        cout << "1. Add Trip\n";
        cout << "2. Show All Trips\n";
        cout << "3. Search Trip\n";
        cout << "4. Delete Trip\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            t.addTrip();
            break;
        case 2:
            t.showTrips();
            break;
        case 3:
            t.searchTrip();
            break;
        case 4:
            t.deleteTrip();
            break;
        case 5:
            cout << "Exiting program...\n";
            break;
        default:
            cout << "Invalid choice. Try again!\n";
        }

    } while (choice != 5);

    return 0;
}
