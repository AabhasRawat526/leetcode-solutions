class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int>last(26,-1);
        long long int result = 0;
        for (int i=0;i<n;i++){
            long long int lastcharindex = s[i] - 'a';
            long long int leftindexchar = i - last[lastcharindex];
            long long int rightindexchar = n - i;
            result = result + 1LL * (leftindexchar * rightindexchar);
            last[lastcharindex] = i;
        }
        return result;  
    }
};