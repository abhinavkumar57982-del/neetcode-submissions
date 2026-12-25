class Solution {
public:
    string foreignDictionary(vector<string>& words) {

        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indegree;

        // Initialize all unique characters
        for(auto &word : words) {
            for(char ch : word) {
                adj[ch];
                indegree[ch] = 0;
            }
        }

        // Build graph
        for(int i = 0; i + 1 < words.size(); i++) {

            string w1 = words[i];
            string w2 = words[i + 1];

            int len = min(w1.size(), w2.size());

            // Invalid prefix case
            if(w1.size() > w2.size() &&
               w1.substr(0, len) == w2) {
                return "";
            }

            for(int j = 0; j < len; j++) {

                if(w1[j] != w2[j]) {

                    if(adj[w1[j]].insert(w2[j]).second) {
                        indegree[w2[j]]++;
                    }

                    break;
                }
            }
        }

        // Topological Sort - BFS
        queue<char> q;

        for(auto &p : indegree) {
            if(p.second == 0) {
                q.push(p.first);
            }
        }

        string ans = "";

        while(!q.empty()) {

            char ch = q.front();
            q.pop();

            ans += ch;

            for(char neighbor : adj[ch]) {

                indegree[neighbor]--;

                if(indegree[neighbor] == 0) {
                    q.push(neighbor);
                }
            }
        }

        // Cycle detection
        if(ans.size() != indegree.size()) {
            return "";
        }

        return ans;
    }
};