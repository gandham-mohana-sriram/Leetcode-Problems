class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m=matrix.size();
        for(int i=0;i<m;i++){
            int low=0,high=matrix[0].size()-1,mid;
            while(low<=high){
                mid=(low+high)/2;
                if (matrix[i][mid]==target){
                    return true;
                }
                else if(matrix[i][mid]>target){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
        }
        return false;
    }
};