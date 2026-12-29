class Solution {
public:

    int atmost(vector<int>& nums,int k) {
        unordered_map<int,int> m;
        int i=0;
        int ans=0;
        for (int j=0;j<nums.size();j++) {
            m[nums[j]]++;
            while (m.size()>k) {
                m[nums[i]]--;
                if (m[nums[i]]==0) m.erase(nums[i]);
                i++;
            }
            ans+=(j-i+1);
        }
        return ans;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
};