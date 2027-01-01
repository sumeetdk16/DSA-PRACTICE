class Solution {
public:
    int searchInsert(vector<int>& nums, int tg) {

        int ans = nums.size();
        int n = nums.size();

        int low = 0, high = n - 1;
        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == tg)
                return mid;

            if (nums[mid] >= tg) {
                ans = mid;
                high = mid - 1;
            } else
                low = mid + 1;
        }
        return ans;
    }
};