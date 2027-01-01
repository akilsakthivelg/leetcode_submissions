int findUnsortedSubarray(int* nums, int n) {
    int mn=INT_MAX;
    int mx=INT_MIN;
    for (int i=1;i<n;i++) {
        if (*(nums+i-1) > *(nums+i)) {
            if (mn>*(nums+i)) mn=*(nums+i);
            if (mx<*(nums+i-1)) mx=*(nums+i-1);
        }
    }
    if (mn==INT_MAX) return 0;
    int i=0,j=0;
    for (int k=0;k<n;k++) {
        if (mn<nums[k]) {
            i=k;
            break;
        }
    }
    for (int k=n-1;k>=0;k--) {
        if (mx>nums[k]) {
            j=k;
            break;
        }
    }
    return j-i+1;
}