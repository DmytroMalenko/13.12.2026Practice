#include "TextAnalyzer.h"
#include <iostream>
#include <cctype>

using namespace std;

void TextAnalyzer::analyze(const string& text) {
    string currentWord = "";

    for (int i = 0; i <= text.length(); i++) {
        if (i == text.length() || isspace(text[i]) || ispunct(text[i])) {
            if (!currentWord.empty()) {
                for (int j = 0; j < currentWord.length(); j++) {
                    currentWord[j] = tolower(currentWord[j]);
                }
                wordCounts[currentWord]++;

                currentWord = "";
            }
        }
        else {
            currentWord += text[i];
        }
    }
}

void TextAnalyzer::printAlphabetically() const {
    cout << "\n<----- Word Frequency (Alphabetical) ----->" << endl;

    for (const auto& pair : wordCounts) {
        cout << pair.first << " -> " << pair.second << endl;
    }
}

void TextAnalyzer::printMostFrequent() const {
    if (wordCounts.empty()) return;

    string mostFrequentWord = "";
    int maxCount = 0;

    for (const auto& pair : wordCounts) {
        if (pair.second > maxCount) {
            maxCount = pair.second;
            mostFrequentWord = pair.first;
        }
    }

    cout << "\n<----- Most Frequent Word ----->" << endl;
    cout << mostFrequentWord << " (appeared " << maxCount << " times)" << endl;
}