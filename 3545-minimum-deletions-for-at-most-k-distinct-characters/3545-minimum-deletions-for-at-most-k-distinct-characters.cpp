class Solution {
public:
    int minDeletion(string s, int k) {
        // not the optimum answer i g definitely gonna optimise tomorrow ....
        int n = s.size();
        unordered_map<char,int>f;
        for (int i=0;i<n;i++){
            f[s[i]]++;
        }
        int deletion = 0;
        while (f.size() > k){
            int minfreq = INT_MAX;
            char ch;
            for (auto & id:f){
                int freq = id.second;
                if (minfreq > freq){
                    minfreq = freq;
                    ch = id.first;
                }
            }
            deletion = deletion + minfreq;
            f.erase(ch);
        }
        return deletion;
    }
};