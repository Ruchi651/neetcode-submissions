class TrieNode{
  public:
    char val;
    TrieNode* child[26];
    bool isTerminal;
    TrieNode(char value){
        val = value;
        for(int i=0;i<26;i++){
            child[i]=NULL;
        }
        isTerminal = false;
    }
};
class PrefixTree {
    TrieNode* root;
public:
    PrefixTree() {
        root = new TrieNode('\0');
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for(int i=0;i<word.length();i++){
            if(node->child[word[i]-'a']) node = node->child[word[i]-'a'];
            else{
                node->child[word[i]-'a'] = new TrieNode(word[i]);
                node = node->child[word[i]-'a'];
            }
        }
        node->isTerminal = true;
    }
    
    bool search(string word) {
        TrieNode* node = root;
        for(int i=0;i<word.length();i++){
            if(node->child[word[i]-'a']) node = node->child[word[i]-'a'];
            else{
               return false;
            }
        }
        return node->isTerminal;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;
        for(int i=0;i<prefix.length();i++){
            if(node->child[prefix[i]-'a']) node = node->child[prefix[i]-'a'];
            else{
               return false;
            }
        }
        return true;
    }
};
