class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        if(n<k){
            k=k%n;
        }
        vector<int>l;
        for(int i=n-k;i<n;i++){
            l.push_back(nums[i]);
        }
        for(int i=0;i<n-k;i++){
            l.push_back(nums[i]);
        }
        nums=l;

    }
};