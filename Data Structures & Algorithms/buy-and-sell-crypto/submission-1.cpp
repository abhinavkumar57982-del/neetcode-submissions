class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int profit=0;
        int minprice=INT_MAX;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<minprice){
                minprice=nums[i];
            }
            else{
                profit=max(profit,nums[i]-minprice);
            }
        }
        return profit;
    }
};
