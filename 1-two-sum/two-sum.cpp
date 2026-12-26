class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int sum=0,n=nums.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                // sum=nums[i]+nums[j];
                if (nums[i]+nums[j]==target){
                    return {i,j};
                }
            }
        }
        return{};
        
    }
};