#include <iostream>
#include <fstream>

using namespace std;

int main() {
    string filename;

    cout << "Enter filename: ";
    cin >> filename;

    ifstream inputFile(filename);

    char ch;
    int count = 0;

    while (inputFile.get(ch)) {
        count++;
    }

    inputFile.close();

    cout << "Number of characters: " << count << endl;

    return 0;
}