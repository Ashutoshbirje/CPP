#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string inputFilename, outputFilename;
    
    cout << "Enter the input file name: ";
    cin >> inputFilename;
    
    cout << "Enter the output file name: ";
    cin >> outputFilename;
    
    ifstream fin(inputFilename);
    
    if (!fin.is_open()) {
        cerr << "Failed to open the input file." << endl;
        return 1;
    }
    
    ofstream fout(outputFilename);
    
    if (!fout.is_open()) {
        cerr << "Failed to create or open the output file." << endl;
        return 1;
    }
    
    char prevChar = ' ';
    char currentChar;
    
    while (fin.get(currentChar)) {
        if (currentChar == ' ' && prevChar == ' ') {
            continue;
        }
        fout.put(currentChar);
        prevChar = currentChar;
    }
    
    fin.close();
    fout.close();
    
    return 0;
}
