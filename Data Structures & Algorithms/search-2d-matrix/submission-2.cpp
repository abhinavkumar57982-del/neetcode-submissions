class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n=matrix.size();
        int m=matrix[0].size();

        int col=m-1;
        for(int row=0;row<n;row++){
            if(target<=matrix[row][col] && target>= matrix[row][0]){
                int low=0;
                int high=matrix[row].size()-1;
                while(low<=high){
                    int mid=low+(high-low)/2;
                    if(target==matrix[row][mid]){
                        return true;
                    }
                    else if(target>matrix[row][mid]){
                        low=mid+1;
                    }
                    else{
                        high=mid-1;
                    }
                }
            }

        }
        return false;
    }
};
