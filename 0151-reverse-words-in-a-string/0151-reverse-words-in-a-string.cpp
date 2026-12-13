class Solution {
public:
    string reverseWords(string s) {
        stringstream t(s);
        vector<string>temp;
        string word;
        while(t>>word){
            temp.push_back(word);
        }
        reverse(temp.begin(),temp.end());
        string res="";
        for(int i=0;i<temp.size();i++){
            res+=temp[i];
            res+=(i==temp.size()-1)?"":" ";
        }
        return res;
    }
};