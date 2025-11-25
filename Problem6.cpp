#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream sourceFile("source.txt");
    ofstream copyFile("copy.txt");
    
    char ch;
    
    while (sourceFile.get(ch)) {
        copyFile.put(ch);
    }
    
    sourceFile.close();
    copyFile.close();
    
    cout << "File copied successfully" << endl;
    
    return 0;
}