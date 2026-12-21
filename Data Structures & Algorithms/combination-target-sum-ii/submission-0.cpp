class Solution {
public:
    vector<vector<int>> ans;

    void backtrack(vector<int>& can,int start,int target,vector<int>& current){
        if(target==0){
            ans.push_back(current);
            return;
        }
        
        for(int i=start;i<can.size();i++){
            if(i>start && can[i]==can[i-1]){
                continue;
            }
            if(can[i]>target){
                break;
            }

            current.push_back(can[i]);
            backtrack(can,i+1,target-can[i],current);
            current.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& can, int target) {
        vector<int>current;
        sort(can.begin(), can.end());
        backtrack(can,0,target,current);
        return ans;
    }
};
