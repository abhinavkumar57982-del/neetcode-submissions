class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.size() != t.size())
            return false;

        unordered_map<char,int> mp;

        // Count frequency of s
        for(char i : s){
            mp[i]++;
        }

        // Decrease frequency using t
        for(char i : t){

            if(mp.find(i) == mp.end()){
                return false;
            }

            mp[i]--;

            if(mp[i] == 0){
                mp.erase(i);
            }
        }

        return mp.empty();
    }
};