#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fileA("a.txt");
    ifstream fileB("b.txt");

    int num, count = 0;

    while (fileA >> num) {
        count++;
    }

    while (fileB >> num) {
        count++;
    }

    fileA.close();
    fileB.close();

    cout << "Total number of integers: " << count << endl;

    return 0;
}