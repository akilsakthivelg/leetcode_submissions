class Solution {
public:
    int minNumberOperations(vector<int>& target) {
        int ans=0;
        int n=target.size();
        vector<int> arr;
        arr.push_back(0);
        arr.push_back(target[0]);
        for (int i=1;i<n;i++) {
            if (target[i]!=target[i-1]) arr.push_back(target[i]);
        }
        arr.push_back(0);
        for (int i=1;i<arr.size()-1;i++) {
            if (arr[i-1]<arr[i] && arr[i]>arr[i+1]) ans+=arr[i];
            if (arr[i-1]>arr[i] && arr[i]<arr[i+1]) ans-=arr[i];
        }
        return ans;
    }
};