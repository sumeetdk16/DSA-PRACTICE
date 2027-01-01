class Solution {
public:
    int searchInsert(vector<int>& nums, int tg) {

        int ans=nums.size();
       for(int i=0;i<nums.size();i++)
       {
            if(nums[i]>=tg) return i;
       } 
       return ans;
    }
};