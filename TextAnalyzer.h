#pragma once
#include <string>
#include <map>

class TextAnalyzer {
private:
    std::map<std::string, int> wordCounts;

public:
    void analyze(const std::string& text);
    void printAlphabetically() const;
    void printMostFrequent() const;
};