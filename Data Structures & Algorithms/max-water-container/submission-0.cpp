class Solution {
public:
    int maxArea(vector<int>& nums) {
        int i=0;
        int j=nums.size()-1;
        int area=0;
        while(i<j){
            int width=abs(i-j);
            int height=min(nums[i],nums[j]);
            int temp=width*height;
            if(temp>area){
                area=temp;
            }

            if(nums[i]<nums[j]){
                i++;
            }
            else{j--;}
        }
        return area;
    }
};
