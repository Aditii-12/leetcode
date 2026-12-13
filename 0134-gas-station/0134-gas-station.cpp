class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int a=accumulate(gas.begin(),gas.end(),0);
        int b=accumulate(cost.begin(),cost.end(),0);
        if(a<b) return -1;
        int result=0; //result index;
        int total=0; //total gas earned
        for(int i=0;i<n;i++){
            total+=gas[i]-cost[i];
            if(total<0){ //us index pr possible hi ni h
                total=0;
                result=i+1;
            }
        }
        return result;
    }
};