// Trie for lowercase words | insert / count in O(length)
struct Trie{
    vector<array<int, 26>> children;
    vector<int> passCount, endCount;

    Trie(){ newNode(); }

    int newNode(){
        children.push_back({});
        passCount.push_back(0);
        endCount.push_back(0);
        return (int)children.size() - 1;
    }

    void insert(const string &word){
        int node = 0;
        for(char c : word){
            int index = c - 'a';
            if(children[node][index] == 0){
                int created = newNode();
                children[node][index] = created;
            }
            node = children[node][index];
            passCount[node]++;
        }
        endCount[node]++;
    }

    // number of inserted words that start with prefix
    int countPrefix(const string &prefix) const {
        int node = 0;
        for(char c : prefix){
            node = children[node][c - 'a'];
            if(node == 0) return 0;
        }
        return passCount[node];
    }

    // number of times word was inserted
    int countWord(const string &word) const {
        int node = 0;
        for(char c : word){
            node = children[node][c - 'a'];
            if(node == 0) return 0;
        }
        return endCount[node];
    }
};
