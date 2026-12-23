class Solution {
public:
    string convert(string s, int n) {
        vector<string> a(n);
        int i=0;
        int l=s.size();
        while (i<l) {
            for (int j=0;j<n;j++) {
                if (i<l) a[j].push_back(s[i++]);
            }
            for (int j=n-2;j>=1;j--) {
                if (i<l) a[j].push_back(s[i++]);
            }
        }
        string ans;
        for (auto x:a) ans+=x;
        return ans;
    }
};