class Solution {
public:
    int minDeletions(string s) {
        /*
        we are taking one extra space here which is set if we want to avoid it as we will use sorting 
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
        */
        // tc is because of sorting and then one loop 0(n) 0(26log26) because the array consist of 26 character so that is why ...
        int n=s.size();
        vector<int>freq(26,0);
        for (int i=0;i<n;i++){
            freq[s[i]-'a']++;
        }
        sort(freq.begin(),freq.end());
        int result=0;
        for (int i=24;i>=0 && freq[i]>0 ; i--){
            if (freq[i] >= freq[i+1]){
                int prev=freq[i];
                freq[i] = max(0,freq[i+1]-1);
                result=result+(prev-freq[i]);
            }
        }
        return result;
    }
};