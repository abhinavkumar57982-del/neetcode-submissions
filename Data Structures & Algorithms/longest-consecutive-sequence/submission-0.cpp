class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st;

        
        for(int x : nums) {
            st.insert(x);
        }

        int longest = 0;

        
        for(int x : st) {

            
            if(st.find(x - 1) == st.end()) {

                int count = 1;
                int current = x;

                
                while(st.find(current + 1) != st.end()) {
                    current++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};