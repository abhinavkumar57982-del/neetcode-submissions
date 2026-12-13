class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        int hours=0;
        while(low<=high){
            long long hours=0;
            int k=low+(high-low)/2;
            for(int pile :piles){
                hours=hours+(pile+k-1)/k;
            }
            if(hours<=h){
                high=k-1;
            }
            else{
                low=k+1;
            }

        }
        return low;
    }
};
