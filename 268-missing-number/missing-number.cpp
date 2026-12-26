class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int sum = 0;
        for(int i=0;i<nums.size();i++){
            sum = sum + nums[i];
        }
        int org = 0;
        for(int i=0;i<nums.size();i++){
            org = org + i+1;
        }
        return org - sum;
    }
};