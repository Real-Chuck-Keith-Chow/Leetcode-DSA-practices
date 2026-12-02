#include <iostream>
#include <string>
#include <sstream>
#include <map>
#include <cctype>

int main() {
    std::string sentence;
    std::cout << "Enter a sentence: ";
    std::getline(std::cin, sentence);

    std::map<std::string, int> wordCount;
    std::istringstream stream(sentence);
    std::string word;

    // Count each word (case-insensitive, punctuation stripped)
    while (stream >> word) {
        // Strip leading/trailing punctuation
        while (!word.empty() && std::ispunct(static_cast<unsigned char>(word.front())))
            word.erase(word.begin());
        while (!word.empty() && std::ispunct(static_cast<unsigned char>(word.back())))
            word.pop_back();

        if (word.empty()) continue;

        // Convert to lowercase
        for (char& c : word)
            c = std::tolower(static_cast<unsigned char>(c));

        wordCount[word]++;
    }

    if (wordCount.empty()) {
        std::cout << "No words found in the sentence.\n";
        return 0;
    }

    // Find the most frequent word
    std::string mostFrequent;
    int maxCount = 0;
    for (const auto& entry : wordCount) {
        if (entry.second > maxCount) {
            maxCount = entry.second;
            mostFrequent = entry.first;
        }
    }

    std::cout << "\nWord frequencies:\n";
    for (const auto& entry : wordCount)
        std::cout << "  " << entry.first << ": " << entry.second << "\n";

    std::cout << "\nMost frequent word: \"" << mostFrequent
              << "\" (appears " << maxCount << " time"
              << (maxCount == 1 ? "" : "s") << ")\n";

    return 0;
}
