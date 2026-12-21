class Solution {
public:
    vector<vector<string>>ans;
    bool ispalindrome(string&s,int start,int end){
        while(start<end){
            if(s[start]!=s[end]){
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
    void backtrack(string&s,int start,vector<string>&current){
        if(start==s.size()){
            ans.push_back(current);
            return;
        }
        for(int i=start;i<s.size();i++){
            if(ispalindrome(s,start,i)){
                current.push_back(s.substr(start,i-start+1));
                backtrack(s,i+1,current);
                current.pop_back();
            }
        }
    }
    vector<vector<string>> partition(string s) {
        vector<string>current;
        backtrack(s,0,current);
        return ans;
    }
};
