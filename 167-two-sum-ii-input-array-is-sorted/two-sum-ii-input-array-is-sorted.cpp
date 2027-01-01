class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        
        for(int i=0;i<numbers.size();i++){
            int low=i+1;
            int high=numbers.size()-1;
            int a=target-numbers[i];
            while(low<=high){
                int mid=(low+high)/2;
                if(numbers[mid]==a){
                    return {i+1,mid+1};
                }
                else if(numbers[mid]>a){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
        }
        return {};
    }
};