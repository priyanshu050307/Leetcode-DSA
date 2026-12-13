class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int total = 0;
        int ans = INT_MAX;

        for(int right=0;right<nums.size();right++){
            total += nums[right];
            while(total >= target){
                ans = min(ans, right - left +1);
                total -= nums[left];
                left ++;
            }

        }
        return ans == INT_MAX ? 0 : ans;
    }
};