#include <iostream>
#include <string>
#include "TextAnalyzer.h"

using namespace std;

int main() {
    cout << "<----- Text Analyzer ----->" << endl;

    string inputText;
    cout << "\nEnter a text: ";
    getline(cin, inputText);

    TextAnalyzer analyzer;
    analyzer.analyze(inputText);

    analyzer.printAlphabetically();
    analyzer.printMostFrequent();

    return 0;
}