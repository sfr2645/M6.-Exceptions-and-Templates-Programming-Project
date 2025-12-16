// M6. Exceptions and Templates Programming Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

int main() {
    int choice;
    do {
        cout << "\n--- Employee Menu ---\n";
        cout << "1. Add Production Worker\n";
        cout << "2. Add Shift Supervisor\n";
        cout << "3. Add Team Leader\n";
        cout << "4. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        cin.ignore(); // clear newline

        if (choice == 1) {
            string name, date;
            int empNum, shift;
            double rate;

            cout << "Enter name: ";
            getline(cin, name);

            while (true) {
                try {
                    cout << "Enter employee number (0-9999): ";
                    cin >> empNum;
                    cout << "Enter shift (1-Day, 2-Night): ";
                    cin >> shift;
                    cout << "Enter hourly pay rate: ";
                    cin >> rate;

                    ProductionWorker pw(name, empNum, "2023-01-01", shift, rate);
                    cout << "\nProduction Worker added:\n";
                    pw.printProductionWorker();
                    break;
                }
                catch (InvalidEmployeeNumber& e) {
                    cout << "Error: " << e.what() << endl;
                }
                catch (InvalidShift& e) {
                    cout << "Error: " << e.what() << endl;
                }
                catch (InvalidPayRate& e) {
                    cout << "Error: " << e.what() << endl;
                }
            }
        }

        else if (choice == 2) {
            string name, date;
            int empNum;
            double salary, bonus;
            cout << "Enter name: "; cin.ignore(); getline(cin, name);
            cout << "Enter employee number: "; cin >> empNum;
            cout << "Enter annual salary: "; cin >> salary;
            cout << "Enter annual bonus: "; cin >> bonus;
            ShiftSupervisor ss(name, to_string(empNum), "2023-01-01", salary, bonus);
            cout << "\nShift Supervisor added:\n";
            ss.printShiftSupervisor();
        }

        else if (choice == 3) {
            string name, date;
            int empNum, shift, required, attended;
            double rate, bonus;
            cout << "Enter name: "; cin.ignore(); getline(cin, name);
            cout << "Enter employee number: "; cin >> empNum;
            cout << "Enter shift (1-Day,2-Night): "; cin >> shift;
            cout << "Enter hourly rate: "; cin >> rate;
            cout << "Enter monthly bonus: "; cin >> bonus;
            cout << "Enter required training hours: "; cin >> required;
            cout << "Enter attended training hours: "; cin >> attended;

            TeamLeader tl(name, to_string(empNum), "2023-01-01", shift, rate, bonus, required, attended);
            cout << "\nTeam Leader added:\n";
            tl.printTeamLeader();
        }

    } while (choice != 4);

    return 0;
}
