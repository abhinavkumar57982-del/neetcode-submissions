class Solution {
public:
    int findMin(vector<int> &nums) {
     int high=*max_element(nums.begin(),nums.end());
     for (int i=0;i<nums.size();i++){
        if(nums[i]==high){
            if (i != nums.size()-1){
                return nums[i+1];
            }
            else{
                return nums[0];
            }
        }
     }   
    }
};
