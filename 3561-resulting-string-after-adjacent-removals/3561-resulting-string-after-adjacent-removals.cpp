class Solution {
public:
    string resultingString(string s) {
        // tc is 0(n) and the sc is also 0(n) because i am using one extra space which is stack so that is why the tc and the sc is 0(n)
        stack<char>st;
        int n=s.size();
        for (int i=0;i<n;i++){
            if (st.empty()){
                st.push(s[i]);
            }
            else if (abs(s[i]-st.top())==1 || abs(s[i]-st.top())==25){
                st.pop();
            }
            else {
                st.push(s[i]);
            }
        }
        string temp="";
        while(!st.empty()){
            temp.push_back(st.top());
            st.pop();
        }
        reverse(temp.begin(),temp.end());
        return temp;
    }
};