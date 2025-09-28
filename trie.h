
#ifndef TRIE_H
#define TRIE_H

#include <iostream>
#include <map>
#include <vector>
#include <string>

class TrieNode {
public:
    std::map<char, TrieNode*> children;
    bool isEndOfWord;

    TrieNode() : isEndOfWord(false) {}
};

class Trie {
private:
    TrieNode* root;

public:
    Trie();
    void insert(const std::string& word);
    std::vector<std::string> getPropositions(const std::string& prefix);
    void findAllWords(TrieNode* node, std::string prefix, std::vector<std::string>& results);
};



#endif 
