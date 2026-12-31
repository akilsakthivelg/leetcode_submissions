class FreqStack {
public:

    unordered_map<int,int> freq;
    vector<stack<int>> maxfreq;

    FreqStack() {
        
    }

    void push(int val) {
        int n=++freq[val];
        if (maxfreq.size()<n) maxfreq.push_back(stack<int>());
        maxfreq[n-1].push(val);
    }
    
    int pop() {
        int n=maxfreq.size();
        if (n==0) return -1;
        int ans=maxfreq[n-1].top();
        maxfreq[n-1].pop();
        if (maxfreq[n-1].empty()) maxfreq.pop_back();
        freq[ans]--;
        return ans;
    }
};

/**
 * Your FreqStack object will be instantiated and called as such:
 * FreqStack* obj = new FreqStack();
 * obj->push(val);
 * int param_2 = obj->pop();
 */