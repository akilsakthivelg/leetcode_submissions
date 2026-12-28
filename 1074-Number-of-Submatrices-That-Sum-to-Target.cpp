class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& mat, int x) {
         int r=mat.size(),c=mat[0].size();
        vector<vector<int>> presum(r+1,vector<int>(c+1));
        for (int i=0;i<r;i++) {
            for (int j=0;j<c;j++) {
                presum[i+1][j+1]=presum[i][j+1]+presum[i+1][j]-presum[i][j]+mat[i][j];
            }
        }
        int ans=0;
        for (int i=0;i<r;i++) {
            for (int j=0;j<c;j++) {
                int a=i,b=j;
                for (int k=i;k<r;k++) {
                    for (int l=j;l<c;l++) {
                        if (presum[k+1][l+1]-presum[k+1][j]-presum[i][l+1]+presum[i][j] == x) ans++;
                    }
                }
            }
        }
        return ans;
    }
};