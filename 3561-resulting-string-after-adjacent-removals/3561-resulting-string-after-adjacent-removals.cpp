class Solution {
public:
   bool iscircular(char a, char b) {
    if ((a == 'a' && b == 'z') || (a == 'z' && b == 'a'))
        return true;
    if (abs(a - b) == 1)
        return true;
    return false;
    }
    string resultingString(string s) {
        stack<char>st;
        for (char c : s) {
            if (!st.empty() && iscircular(st.top(), c)) {
                st.pop(); // remove both
            } else {
                st.push(c);
            }
        }
    string ans="";
    while(!st.empty()){
        char ch=st.top();
        st.pop();
        ans+=ch;
    }
    reverse(ans.begin(),ans.end());
    return ans;
    }
};