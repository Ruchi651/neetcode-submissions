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
class WordDictionary {
public:
    TrieNode* root;
    WordDictionary() {
        root = new TrieNode('\0');
    }
    
    void addWord(string word) {
        TrieNode* node = root;
        for(int i=0;i<word.length();i++){
             int ch = word[i]-'a';
             if(!node->child[ch]){
                node->child[ch] = new TrieNode(word[i]);
             }
             node = node->child[ch];
        }
        node->isTerminal = true;
    }
    bool dfs(int i, string word, TrieNode* node){
        if(!node)return false;
        if(i == word.size()) return node->isTerminal;

        if(word[i] == '.'){
            for(int c=0;c<26;c++){
                if(node->child[c] && dfs(i+1,word,node->child[c])){
                    return true;
                }
            }
            return false;
        }
        return dfs(i+1, word, node->child[word[i]-'a']);
    }
    
    bool search(string word) {
       TrieNode* node = root;
       return dfs(0,word,node);
    }
};
