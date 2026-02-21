#include <iostream>
using namespace std;

int main() {
    int choice, days;
    float temp[31], sum = 0, maxTemp, minTemp;

    cout << "Temperature Monitoring System\n";
    cout << "1. Week (7 days)\n";
    cout << "2. Month (30 days)\n";
    cout << "3. Custom\n";
    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1)
        days = 7;
    else if (choice == 2)
        days = 30;
    else if (choice == 3) {
        cout << "Enter number of days (1–31): ";
        cin >> days;
        if (days < 1 || days > 31) {
            cout << "Invalid input. Defaulting to 7 days.\n";
            days = 7;
        }
    } else {
        cout << "Invalid choice. Defaulting to 7 days.\n";
        days = 7;
    }

    for (int i = 0; i < days; i++) {
        cout << "Day " << i + 1 << " temperature: ";
        cin >> temp[i];

        sum += temp[i];

        if (i == 0) {
            maxTemp = minTemp = temp[i];
        } else {
            if (temp[i] > maxTemp) maxTemp = temp[i];
            if (temp[i] < minTemp) minTemp = temp[i];
        }
    }

    cout << "\n--- Temperature Report ---\n";
    cout << "Maximum Temperature: " << maxTemp << "°C\n";
    cout << "Minimum Temperature: " << minTemp << "°C\n";
    cout << "Average Temperature: " << sum / days << "°C\n";

    return 0;
}
