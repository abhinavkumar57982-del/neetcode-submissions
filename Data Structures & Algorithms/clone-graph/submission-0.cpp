class Solution {
public:

    unordered_map<Node*, Node*> mp;

    Node* dfs(Node* node) {

        // Base case
        if(node == NULL) {
            return NULL;
        }

        // Already copied
        if(mp.find(node) != mp.end()) {
            return mp[node];
        }

        // Create new node
        Node* clone = new Node(node->val);

        // Store mapping
        mp[node] = clone;

        // Copy all neighbors
        for(auto neighbor : node->neighbors) {

            clone->neighbors.push_back(dfs(neighbor));

        }

        return clone;
    }

    Node* cloneGraph(Node* node) {

        return dfs(node);

    }
};