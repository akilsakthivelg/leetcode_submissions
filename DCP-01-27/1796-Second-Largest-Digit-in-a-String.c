int secondHighest(char* s) {
    int i=0;
    for (int j=0;s[j]!='\0';j++) {
        if (s[j]>='0' && s[j]<='9') {
            s[i++]=s[j];
        }
    }
    int max=-1;
    int smax=-1;
    for (int j=0;j<i;j++) {
        int num = s[j]-'0';
        if (max==-1) {
            max=num;
        } else if (max<num) {
            smax=max;
            max=num;
        } else if (max>num) {
            if (num>smax) smax=num;
        }
    }
    return smax;
}