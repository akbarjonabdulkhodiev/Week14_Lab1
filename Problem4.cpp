#include <iostream>
#include <fstream>

using namespace std;

int main() {
    int N;

    cout << "Enter N: ";
    cin >> N;

    ofstream outputFile("count.txt");

    for (int i = 1; i <= N; i++) {
        outputFile << i << endl;
    }

    outputFile.close();

    cout << "Numbers written to count.txt" << endl;

    return 0;
}