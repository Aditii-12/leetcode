class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=t.length();
        int l=0;int r=0;
        while(r<n&&l<s.length()){
            if(t[r]==s[l]) { l++;
            } 
            r++;
        }
        if(l==s.length()) return true;
        return false;
    }
};