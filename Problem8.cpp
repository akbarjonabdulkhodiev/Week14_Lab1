#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("text.txt");

    string s;
    int count = 0;

    while (getline(inputFile, s)) {
        count++;
    }

    inputFile.close();

    cout << "Number of lines: " << count << endl;

    return 0;
}