class WordDictionary {
public:
struct Node{
    Node*children[26];
    bool isEnd;
    Node(){
        for(int i=0;i<26;i++){
            children[i]=NULL;
        }
        isEnd=false;
    }
};

    bool dfs(string &word, int pos, Node* curr) {

    if(pos == word.size()) {
        return curr->isEnd;
    }

    char ch = word[pos];

    if(ch == '.') {
        for(int i = 0; i < 26; i++) {

            if(curr->children[i] != NULL) {

                if(dfs(word, pos + 1, curr->children[i])) {
                    return true;
                }
            }
        }

        return false;
    }

    int index = ch - 'a';

    if(curr->children[index] == NULL) {
        return false;
    }

    return dfs(word, pos + 1, curr->children[index]);
}

Node*root;
    WordDictionary() {
        root=new Node;
    }
    
    void addWord(string word) {
        Node*curr=root;

        for(char ch:word){
            int index=ch-'a';
            if(curr->children[index]==NULL){
                curr->children[index]=new Node;
            }
            curr=curr->children[index];
        }
        curr->isEnd=true;
    }
    
    bool search(string word) {
        return dfs(word,0,root);
    }
};
