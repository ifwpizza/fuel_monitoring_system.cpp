#include <iostream>
#include <vector>
using namespace std;

class FuelEntry {
public:
    float fuelAdded;
    float distanceTravelled;

    FuelEntry(float f, float d) {
        fuelAdded = f;
        distanceTravelled = d;
    }
};

int main() {

    vector<FuelEntry> logs;
    int choice;

    while(true) {

        cout << "\n--- Fuel Consumption Monitoring System ---\n";
        cout << "1. Add Fuel Entry\n";
        cout << "2. View Consumption Analysis\n";
        cout << "3. Efficiency Report\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {
            float fuel, distance;

            cout << "Enter fuel added (liters): ";
            cin >> fuel;

            cout << "Enter distance travelled (km): ";
            cin >> distance;

            logs.push_back(FuelEntry(fuel, distance));

            cout << "Entry Added Successfully!\n";
        }

        else if(choice == 2) {

            float totalFuel = 0;
            float totalDistance = 0;

            for(auto &entry : logs) {
                totalFuel += entry.fuelAdded;
                totalDistance += entry.distanceTravelled;
            }

            cout << "\nTotal Fuel Used: " << totalFuel << " liters\n";
            cout << "Total Distance: " << totalDistance << " km\n";
        }

        else if(choice == 3) {

            float totalFuel = 0;
            float totalDistance = 0;

            for(auto &entry : logs) {
                totalFuel += entry.fuelAdded;
                totalDistance += entry.distanceTravelled;
            }

            if(totalFuel == 0) {
                cout << "No data available\n";
            } else {
                float efficiency = totalDistance / totalFuel;
                cout << "Vehicle Efficiency: " << efficiency << " km/l\n";
            }
        }

        else if(choice == 4) {
            cout << "Exiting...\n";
            break;
        }

        else {
            cout << "Invalid choice\n";
        }
    }

    return 0;
}
