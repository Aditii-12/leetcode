class ProductOfNumbers {
public:
    vector<int>pre;
    int sz=0;
    ProductOfNumbers() {
        pre.push_back(1);
        sz=0;
    }
    
    void add(int num) {
        if(num==0){
            pre={1};
            sz=0;
        }
        else{
            pre.push_back(pre[sz]*num);
            sz++;
        }
    }
    
    int getProduct(int k) {
        if(k>sz) return 0;
        return pre[sz]/pre[sz-k];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */