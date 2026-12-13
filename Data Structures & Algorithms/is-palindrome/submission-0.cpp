class Solution {
public:
    bool isPalindrome(string s) {
        int k=0;
        string ans;
        while(k<s.length()){
            char ch=s[k];
            if(ch>='A' && ch<='Z' ||
                ch>='a' && ch<='z'||
                ch>='0' && ch<='9'){
                    ans=ans+(char)tolower(ch);
                }
            k++;

        }

        int i=0;
        int j=ans.length()-1;
        while(i<j){
            if(ans[i]!=ans[j]){
                return false;
            }
            i++;
            j--;

        }

        return true;
    }
};