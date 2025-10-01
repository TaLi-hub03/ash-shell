#include <iostream>
#include <string>
#include <unistd.h>

using namespace std;

int main() {
    string input;

    while (true) {
        cout << "ash > ";
        if (!getline(cin, input)) {
            cout << "\nAggie Shell - TaliahLilly" << endl;
            exit(0);
        }

        if (input.empty()) {
            continue;
        }

        if (input == "exit") {
            cout << "Aggie Shell - TaliahLilly" << endl;
            exit(0);
        } else {
            cerr << "An error has occurred\n";
        }
    }

    return 0;
}
