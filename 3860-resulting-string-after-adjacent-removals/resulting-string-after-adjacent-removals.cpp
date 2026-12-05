class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<char>st;

        for(int i = 0 ; i < n ; i++){
            if (st.size() > 0 &&
                (((st.top() - 'a' + 1) % 26 == s[i] - 'a') ||
                 ((st.top() - 'a' - 1 + 26) % 26 == s[i] - 'a'))) {
                st.pop();
                continue;
            }

            st.push(s[i]);
        }

        if(st.empty()){
            return "";
        }
        string ans = "";
        while(st.size() > 0){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin() , ans.end());
        return ans;
    }
};