class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        for (auto &x:nums) if (x<0) x=0;
        for (auto &x:nums) {
            int v=abs(x);
            if (v>nums.size() || v==0) continue;
            if (nums[v-1]==0) nums[v-1]=-v;
            nums[v-1]=-abs(nums[v-1]);
        }
        for (int i=0;i<nums.size();i++) if (nums[i]>=0) return i+1;
        return nums.size()+1;
    }
};