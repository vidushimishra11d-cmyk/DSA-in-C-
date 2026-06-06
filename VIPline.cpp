/* There is a line of an amusement park ride:
* A regular person joins at the front of the line
*A VIP joins at the back
* The line starts boarding from the front
*If a person gets tired, they leave the line

Calculate how many people boarded, quit, and are still waiting in the queue*/

#include <iostream>
#include <deque>
#include <vector>
#include <string>
#include <sstream>

using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore();

    deque<string> line;
    vector<string> boarded;
    vector<string> quit;

    for (int i = 0; i < n; i++) {
        string command;
        getline(cin, command);

        stringstream ss(command);
        string action, id;
        ss >> action;

        if (action == "VIP") {
            ss >> id;
            line.push_front(id);
        }
        else if (action == "REGULAR") {
            ss >> id;
            line.push_back(id);
        }
        else if (action == "BOARD") {
            if (!line.empty()) {
                boarded.push_back(line.front());
                line.pop_front();
            }
        }
        else if (action == "QUIT") {
            if (!line.empty()) {
                quit.push_back(line.back());
                line.pop_back();
            }
        }
    }

    cout << "Boarded:";
    if (boarded.empty()) {
        cout << " None";
    } else {
        for (string guest : boarded)
            cout << " " << guest;
    }
    cout << endl;

    cout << "Quit:";
    if (quit.empty()) {
        cout << " None";
    } else {
        for (string guest : quit)
            cout << " " << guest;
    }
    cout << endl;

    cout << "Waiting:";
    if (line.empty()) {
        cout << " None";
    } else {
        for (string guest : line)
            cout << " " << guest;
    }
    cout << endl;

    return 0;
}