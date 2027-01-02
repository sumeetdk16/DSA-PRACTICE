class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tg) {
        int n = nums.size();
        map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            int sum=nums[i];
            int rem=tg-sum;
            if(mpp.find(rem)!=mpp.end()) return {mpp[rem],i};

            mpp[sum]=i;
        }
        return {-1,-1};


    }
};