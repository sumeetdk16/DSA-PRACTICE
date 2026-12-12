class Solution {
public:
    int maximumProduct(vector<int>& nums) {

        int n = nums.size();

        sort(nums.begin(), nums.end());

        int maxi1 = nums[n - 1] * nums[n - 2] * nums[n - 3]; // max 1 *max2*max3
        int maxi2 = nums[0] * nums[1] * nums[n - 1];         // min1*min2*max1

        return max(maxi1, maxi2);
    }
};