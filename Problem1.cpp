#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputfile("input.txt");
    int number;
    int sum = 0;
    while (inputfile >> number) {
        sum = sum + number;
    }
    cout << sum;
    inputfile.close();
    return 0;
}
