class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxCount = 0;
        int left = 0;
        int right = 0;
        int zeroes = 0;
        for(right = 0; right<nums.size();right++){
            if(nums[right] == 0){
                zeroes++;
            }
            while(zeroes > k){
                if(nums[left]==0){
                    zeroes--;
                }
                left++;
            }
            maxCount = max(maxCount, right - left+1);
        }
        return maxCount;
    }
};