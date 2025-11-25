#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("numbers.txt");

    int num, largest;

    inputFile >> largest;

    while (inputFile >> num) {
        if (num > largest) {
            largest = num;
        }
    }

    inputFile.close();

    cout << "The largest number is: " << largest << endl;

    return 0;
}