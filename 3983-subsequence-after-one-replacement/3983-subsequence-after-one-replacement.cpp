class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size();
        int z=0;
        int o=0;
        for(char ch:t){
            int oldz=z;
            int oldo=o;
            if(oldz<n && s[oldz]==ch) z=oldz+1;
            int best=oldo;
            if(oldo<n && s[oldo]==ch) best=max(best,oldo+1);
            if(oldz<n) best=max(best,oldz+1);
            o=best;
            if(o==n) return 1;
        }
        return o==n;
    }
};