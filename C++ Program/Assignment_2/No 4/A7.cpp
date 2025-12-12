#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

class TelephoneEntry {
public:
    string name;
    int number;

    TelephoneEntry(string _name = "", int _number = 0) : name(_name), number(_number) {}

    friend ofstream& operator<<(ofstream& outFile, const TelephoneEntry& entry) {
        outFile << entry.name << " " << entry.number << endl;
        return outFile;
    }
};

void loadTelephoneEntries(const string& filename, vector<TelephoneEntry>& entries) {
    ifstream inputFile(filename);
    TelephoneEntry entry;

    while (inputFile >> entry.name >> entry.number) {
        entries.push_back(entry);
    }

    inputFile.close();
}

void saveTelephoneEntries(const string& filename, const vector<TelephoneEntry>& entries) {
    ofstream outputFile(filename);

    for (const TelephoneEntry& entry : entries) {
        outputFile << entry;
    }
    outputFile.close();
}

int main() {
    vector<TelephoneEntry> entries;
    loadTelephoneEntries("telephone_numbers.txt", entries);

    char choice;

    do {
        cout << "\nMenu:"<<endl;
        cout << "Press 1: Determine telephone number of a person"<<endl;
        cout << "Press 2: Determine name if a telephone number is known"<<endl;
        cout << "Press 3: Update telephone number"<<endl;
        cout << "Press 4: Exit"<<endl;
        cout << "Enter your choice (1/2/3/4): ";
        cin >> choice;

        switch (choice) {
            case '1':
                {
                    string personName;
                    cout << "Enter the person's name: ";
                    cin.ignore();
                    getline(cin, personName);

                    bool found = false;
                    for (const TelephoneEntry& entry : entries) {
                        if (entry.name == personName) {
                            cout << "Telephone number: " << entry.number << endl;
                            found = true;
                            break;
                        }
                    }

                    if (!found) {
                        cout << "Person not found in the directory." << endl;
                    }
                }
                break;

            case '2':
                {
                    int phoneNumber;
                    cout << "Enter the telephone number: ";
                    cin >> phoneNumber;

                    bool found = false;
                    for (const TelephoneEntry& entry : entries) {
                        if (entry.number == phoneNumber) {
                            cout << "Person's name: " << entry.name << endl;
                            found = true;
                            break;
                        }
                    }

                    if (!found) {
                        cout << "Telephone number not found in the directory." << endl;
                    }
                }
                break;

            case '3':
                {
                    string personName;
                    long long int newPhoneNumber;

                    cout << "Enter the person's name: ";
                    cin.ignore();
                    getline(cin, personName);

                    cout << "Enter the new telephone number: ";
                    cin >> newPhoneNumber;

                    bool updated = false;
                    for (TelephoneEntry& entry : entries) {
                        if (entry.name == personName) {
                            entry.number = newPhoneNumber;
                            updated = true;
                            break;
                        }
                    }

                    if (updated) {
                        cout << "Telephone number updated successfully." << endl;
                        saveTelephoneEntries("telephone_numbers.txt", entries);
                    } else {
                        cout << "Person not found in the directory. No updates were made." << endl;
                    }
                }
                break;
            case '4':
                cout << "Exiting the program." << endl;
                break;

            default:
                cout << "Invalid choice. Please enter a valid option (1/2/3/4)." << endl;
        }
    } while (choice != '4');
    return 0;
}
