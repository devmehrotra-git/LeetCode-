class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        int c=0;
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]=i;
        }
        for(int i=0;i<n;i++)
        {
            if(mpp.count(nums[i]+diff) and mpp.count(nums[i]+2*diff))
            c++;
        }
        return c;
    }
};