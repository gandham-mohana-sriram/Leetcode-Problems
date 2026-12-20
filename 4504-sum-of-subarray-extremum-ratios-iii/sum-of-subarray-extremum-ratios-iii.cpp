class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long n=nums.size();
        long long  c=0,ans=0;
        for(int i=0;i<n;i++){
            if(i>0 && nums[i]==nums[i-1]){
                c++;
            }
            else{
                c=1;
            }
            ans+=c;
        }
        return ans;
    }
};