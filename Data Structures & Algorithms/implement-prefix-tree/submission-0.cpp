class TrieNode {
  public:
    TrieNode *children[26] = {nullptr};
    bool isTerminal = false;
};

class Solution {};

class PrefixTree {
  private:
    TrieNode *root = nullptr;

  public:
    PrefixTree() { root = new TrieNode(); }

    void insert(string word) {
        TrieNode *curr = root;

        for (const char &ch : word) {
            int tarIdx = ch - 'a'; // target Index

            if (!curr->children[tarIdx]) {
                curr->children[tarIdx] = new TrieNode();
            }

            curr = curr->children[tarIdx];
        }

        curr->isTerminal = true;
    }

    bool search(string word) {
        TrieNode *curr = root;

        for (const char &ch : word) {
            int tarIdx = ch - 'a'; // target Index

            if (curr->children[tarIdx]) {
                curr = curr->children[tarIdx];
            } else {
                return false;
            }
        }

        if (curr->isTerminal)
            return true;
        else
            return false;
    }

    bool startsWith(string prefix) {
        TrieNode *curr = root;

        for (const char &ch : prefix) {
            int tarIdx = ch - 'a'; // target Index

            if (curr->children[tarIdx]) {
                curr = curr->children[tarIdx];
            } else {
                return false;
            }
        }

        return true;
    }
};