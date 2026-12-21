class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0;
        int n = nums.size();
        for(int i=0;i<k;i++){
            sum+=nums[i];
        }
        int maxSum = sum;
        for(int i=k;i<nums.size();i++){
            sum = sum + nums[i] - nums[i-k];
            maxSum = max(sum, maxSum);
        }
        return double(maxSum)/k;

}  
  
};