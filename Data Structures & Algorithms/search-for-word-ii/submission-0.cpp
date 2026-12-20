
class Solution {
public:
    struct Node {
        Node* children[26];
        string word;

        Node() {
            for(int i = 0; i < 26; i++) {
                children[i] = NULL;
            }
            word = "";
        }
    };

    Node* root = new Node();

   
    void insert(string word) {
        Node* curr = root;

        for(char ch : word) {
            int index = ch - 'a';

            if(curr->children[index] == NULL) {
                curr->children[index] = new Node();
            }

            curr = curr->children[index];
        }

        curr->word = word;
    }

    int rows, cols;

    
    void dfs(vector<vector<char>>& board, int r, int c,
             Node* node, vector<string>& ans) {

       
        if(r < 0 || c < 0 || r >= rows || c >= cols) {
            return;
        }

        char ch = board[r][c];

       
        if(ch == '#') return;

        int index = ch - 'a';

        
        if(node->children[index] == NULL) return;

        node = node->children[index];

       
        if(node->word != "") {
            ans.push_back(node->word);

           
            node->word = "";
        }

       
        board[r][c] = '#';

       
        dfs(board, r + 1, c, node, ans); // Down
        dfs(board, r - 1, c, node, ans); // Up
        dfs(board, r, c + 1, node, ans); // Right
        dfs(board, r, c - 1, node, ans); // Left

        
        board[r][c] = ch;
    }

    vector<string> findWords(vector<vector<char>>& board,
                             vector<string>& words) {

        rows = board.size();
        cols = board[0].size();

        
        for(string word : words) {
            insert(word);
        }

        vector<string> ans;

        
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++) {
                dfs(board, i, j, root, ans);
            }
        }

        return ans;
    }
};
