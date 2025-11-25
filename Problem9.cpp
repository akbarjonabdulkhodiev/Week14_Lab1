#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream inputFile("input.txt");
    ofstream evenFile("even.txt");
    
    int num;
    
    while (inputFile >> num) {
        if (num % 2 == 0) {
            evenFile << num << endl;
        }
    }

    inputFile.close();
    evenFile.close();

    cout << "Done!" << endl;

    return 0;
}