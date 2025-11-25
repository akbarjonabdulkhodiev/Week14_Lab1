#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    ofstream logFile("log.txt", ios::app);

    logFile << num << endl;

    logFile.close();

    cout << "Done!" << endl;

    return 0;
}