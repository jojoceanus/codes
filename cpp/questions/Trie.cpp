#include <bits/stdc++.h>

using namespace std;

struct TrieNode {
    std::array<TrieNode*, 26> childs{};
    bool isEnd = false;
};

class Trie {
private:
    TrieNode* trieRoot;

public:
    Trie() {
        trieRoot = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cn = trieRoot;
        for (const auto c: word) {
            if (cn->childs[c-'a'] == nullptr) {
                cn->childs[c-'a'] = new TrieNode();
            }
            cn = cn->childs[c-'a'];
        }
        cn->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* cn = trieRoot;
        for (const auto c: word) {
            if (cn->childs[c-'a'] == nullptr) {
                return false;
            }
            cn = cn->childs[c-'a'];
        }
        return cn->isEnd;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cn = trieRoot;
        for (const auto c: prefix) {
            if (cn->childs[c-'a'] == nullptr) {
                return false;
            }
            cn = cn->childs[c-'a'];
        }
        return true;
    }
};
