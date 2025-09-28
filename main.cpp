
#include <iostream>
#include <string>
#include "Trie.h"

void interactiveMode(Trie& trie) {
    std::string input;
    while (true) {
        std::cout << "Enter the word prefix (or 'exit' to exit):";
        std::getline(std::cin, input);
        if (input == "exit") {
            break;
        }

        std::vector<std::string> propositions = trie.getPropositions(input);
        if (!propositions.empty()) {
            std::cout << "Suggested words: ";
            for (const std::string& word : propositions) {
                std::cout << word << " ";
            }
            std::cout << std::endl;
        } else {
            std::cout << "No matches were found." << std::endl;
        }
    }
}

int main()
{
    Trie trie;
  
    trie.insert("programming");
    trie.insert("plants");
    trie.insert("animals");
    trie.insert("trees");
    trie.insert("buildings");
    trie.insert("tlephants");
    trie.insert("flowers");
    
    interactiveMode(trie);
    
    return 0;
}
