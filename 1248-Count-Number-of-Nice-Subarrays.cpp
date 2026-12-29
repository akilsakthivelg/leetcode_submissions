class Solution {
public:

    int atmost(vector<int>& nums,int k) {
        int ans=0;
        int o=0;
        int i=0;
        for (int j=0;j<nums.size();j++) {
            if (nums[j]%2) o++;
            while (o>k) {
                if (nums[i]%2) o--;
                i++;
            }
            ans+=j-i+1;
        }
        return ans;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums,k)-atmost(nums,k-1);
    }
};