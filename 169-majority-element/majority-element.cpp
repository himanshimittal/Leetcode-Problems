class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1, j = nums[0];
        for(int i=1;i<nums.size();i++){
            if(j==nums[i]){
                count++;
            }
            else{
                count--;
                if(count<1){
                    j = nums[i];
                    count = 1;
                }
            }
        }
        return j;
    }
};