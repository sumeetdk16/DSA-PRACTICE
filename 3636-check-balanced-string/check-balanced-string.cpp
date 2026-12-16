class Solution {
public:
    bool isBalanced(string nums) {

        int evensum = 0, oddsum = 0, n = nums.size();

        int i = 0;
        int j = 1;

        while (i < n) {
            evensum += nums[i] - '0';
            i += 2;
        }
        while (j < n) {
            oddsum += nums[j] - '0';
            j += 2;
        }

        return evensum == oddsum;
    }
};