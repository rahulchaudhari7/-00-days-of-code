#include <array>
#include <iostream>
#include <string>
using namespace std;

struct TrieNode {
    array<TrieNode*, 26> children{};
    bool isWord = false;
};

bool isLowercaseWord(const string& word) {
    for (char character : word) {
        if (character < 'a' || character > 'z') return false;
    }
    return !word.empty();
}

void insert(TrieNode* root, const string& word) {
    TrieNode* current = root;
    for (char character : word) {
        int index = character - 'a';
        if (!current->children[index]) current->children[index] = new TrieNode();
        current = current->children[index];
    }
    current->isWord = true;
}

bool search(const TrieNode* root, const string& word) {
    const TrieNode* current = root;
    for (char character : word) {
        int index = character - 'a';
        if (!current->children[index]) return false;
        current = current->children[index];
    }
    return current->isWord;
}

void destroy(TrieNode* root) {
    if (!root) return;
    for (TrieNode* child : root->children) destroy(child);
    delete root;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0) return 1;

    TrieNode* root = new TrieNode();
    string word;
    for (int i = 0; i < n; ++i) {
        if (!(cin >> word) || !isLowercaseWord(word)) {
            cout << "Use non-empty lowercase English words only.\n";
            destroy(root);
            return 1;
        }
        insert(root, word);
    }

    if (!(cin >> word) || !isLowercaseWord(word)) {
        cout << "Use a non-empty lowercase English search word.\n";
        destroy(root);
        return 1;
    }

    cout << word << (search(root, word) ? " is present\n" : " is not present\n");
    destroy(root);
    return 0;
}
