class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mpp;
        for(auto it:s){
            mpp[it]++;
        }
        if(mpp.size()<=k) return 0;
        
        vector<int> freq;
        for(auto it:mpp){
            freq.push_back(it.second);
        }
        sort(freq.begin(),freq.end());
        int ans=0;
        int a=mpp.size()-k; //characterstoremove
        for(int i=0;i<a;i++){
            ans+=freq[i];
        }
        
        return ans;
    }
};