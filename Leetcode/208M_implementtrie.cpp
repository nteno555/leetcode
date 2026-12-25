struct TrieNode {
    int val;
    vector<TrieNode*> children;
    bool endOfWord;
    TrieNode(): val(-1), children(26), endOfWord(false) {}
    TrieNode(int x): val(x), children(26), endOfWord(false) {}
};

class Trie {
private:
    TrieNode* root;
public:
    Trie() {
        root = new TrieNode();
    }

    void insert(const string& word) {
        TrieNode* cur = root;
        for (char c: word) {
            int curVal = c-'a';
            if (cur->children[curVal] == nullptr) {
                cur->children[curVal] = new TrieNode(curVal);
            }
            cur = cur->children[curVal];
        }
        cur->endOfWord = true;
    }

    bool search(const string& word) {
        TrieNode* cur = root;

        for (char c: word) {
            if (cur->children[c - 'a'] == nullptr) return false;
            cur = cur->children[c - 'a'];
        }

        return cur->endOfWord;
    }

    bool startsWith(const string& prefix) {
        TrieNode* cur = root;

        for (char c: prefix) {
            if (cur->children[c - 'a'] == nullptr) return false;
            cur = cur->children[c - 'a'];
        }

        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */