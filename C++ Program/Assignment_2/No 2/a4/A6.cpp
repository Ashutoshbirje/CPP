/*. Create a Team class that manages team members up to a fixed maximum size (e.g., 10).
 The class should have:
 An array of strings to store names of team members.
 A counter to keep track of the current number of team members.
 A default constructor that initializes an empty team.
 Overloaded member function addMember:
 One that adds a member by name.
 One that adds a generic member named "Unknown" followed by its index (like 
"Unknown1", "Unknown2", ...).
 A member function displayTeam to show the team members.
Instructions:
 Define the Team class with the features mentioned above.
 In the main function:
 Create an instance of the Team class.
 Add members using both versions of the addMember function.
 Display the team members.*/
#include <bits/stdc++.h>
using namespace std;

class Team {
private:
    static const int MAX_TEAM_SIZE = 10;
    vector<string> teamMembers;
    int memberCount;

public:
    Team() : memberCount(0) {}

    void addMember(const string& name) {
        if (memberCount < MAX_TEAM_SIZE) {
            teamMembers.push_back(name);
            memberCount++;
        }
    }

    void addMember() {
        if (memberCount < MAX_TEAM_SIZE) {
            memberCount++;
            teamMembers.push_back("Unknown" + to_string(memberCount));
        }
    }

    void displayTeam() {
        cout << "Team Members:" << endl;
        for (const string& member : teamMembers) {
            cout << member << endl;
        }
    }
};

int main() {
    Team myTeam;

    string memberName;
    int numMembers;

    cout << "Enter the number of named members you want to add: ";
    cin >> numMembers;
    cin.ignore();

    for (int i = 0; i < numMembers; ++i) {
        cout << "Enter the name of member " << i + 1 << ": ";
        getline(cin, memberName);
        myTeam.addMember(memberName);
    }

    cout << "Enter the number of unknown members you want to add: ";
    cin >> numMembers;

    for (int i = 0; i < numMembers; ++i) {
        myTeam.addMember();
    }

    myTeam.displayTeam();

    return 0;
}