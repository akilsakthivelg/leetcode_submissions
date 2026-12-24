class Solution {
public:

    bool allPresent(int freq[]) {
        for (int i=0;i<128;i++) {
            if (freq[i]>0) return false;
        }
        return true;
    }

    string minWindow(string s, string t) {
        if (s.length() < t.length()) return "";
        string ans="";
        int freq[128]={0};
        for (auto c:t) freq[c]++;
        int i=0;
        int n=s.length();
        int x=0,y=-1;
        for (int j=0;j<n;j++) {
            freq[s[j]]--;
            int ansl=y-x+1;
            while (allPresent(freq)) {
                if (ansl==0 || ansl > j-i+1) {
                    x=i,y=j;
                    ansl=y-x+1;
                }
                freq[s[i]]++;
                i++;
            }
        }
        if (y!=-1) ans=s.substr(x,y-x+1);
        return ans;
    }
};
