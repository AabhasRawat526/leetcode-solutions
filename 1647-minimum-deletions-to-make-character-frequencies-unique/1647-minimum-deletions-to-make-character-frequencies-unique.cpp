class Solution {
public:
    int minDeletions(string s) {
        int n=s.size();
        vector<int>freq(26,0);
        for (int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        int result=0;
        unordered_set<int>f;
        for (int i=0;i<26;i++){
            while(freq[i] > 0 && f.find(freq[i]) != f.end()){
                freq[i]=freq[i]-1;
                result++;
            }
            f.insert(freq[i]);
        }
        return result;
    }
};