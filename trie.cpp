

#include "Trie.h"

Trie::Trie() {
    root = new TrieNode();
}

void Trie::insert(const std::string& word) {
    TrieNode* node = root;
    for (char ch : word) {
        if (node->children.find(ch) == node->children.end()) {
            node->children[ch] = new TrieNode();
        }
        node = node->children[ch];
    }
    node->isEndOfWord = true;
}

void Trie::findAllWords(TrieNode* node, std::string prefix, std::vector<std::string>& results) {
    if (node->isEndOfWord) {
        results.push_back(prefix);
    }
    for (auto& pair : node->children) {
        findAllWords(pair.second, prefix + pair.first, results);
    }
}

std::vector<std::string> Trie::getPropositions(const std::string& prefix) {
    TrieNode* node = root;
    std::vector<std::string> results;

    for (char ch : prefix) {
        if (node->children.find(ch) == node->children.end()) {
            return results;
        }
        node = node->children[ch];
    }
    
    findAllWords(node, prefix, results);
    return results;
}
