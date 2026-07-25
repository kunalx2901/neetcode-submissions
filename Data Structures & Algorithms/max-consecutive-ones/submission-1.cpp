class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int maxLen = 0;
        int count = 0;
        for(int i = 0; i<nums.size(); i++){
            count++;
            if(nums[i] == 0){
                count = 0;
            }
            maxLen = max(count, maxLen);
        }
        return maxLen;
    }
};