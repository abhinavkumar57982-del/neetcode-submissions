class Solution {
public:
    vector<string> ans;

    vector<string> mapping = {
        "", "", "abc", "def",
        "ghi", "jkl", "mno",
        "pqrs", "tuv", "wxyz"
    };

    void backtrack(string& digits, int index, string& current) {

        // Base Case
        if(index == digits.size()) {
            ans.push_back(current);
            return;
        }

        // Get letters for current digit
        string letters = mapping[digits[index] - '0'];

        // Try every possible letter
        for(char ch : letters) {

            // Choose
            current.push_back(ch);

            // Explore next digit
            backtrack(digits, index + 1, current);

            // Backtrack
            current.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if(digits.empty()) {
            return {};
        }

        string current;

        backtrack(digits, 0, current);

        return ans;
    }
};