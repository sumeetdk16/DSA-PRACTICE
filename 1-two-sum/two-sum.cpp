class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tg) {
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if ((nums[i] + nums[j]) == tg)
                    return {i, j};
            }
        }
        return {-1, -1};
    }
};