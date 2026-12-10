class Solution {
public:
    bool isHappy(int n) {
        auto nn = [](int s){
            int newn=0;
            while(s!=0){
                int o=s%10;
                newn += o*o;
                s=s/10;
            }
            return newn;
        };
        unordered_set<int> st;
        while(n!=1 && !st.count(n)){
            st.insert(n);
            n=nn(n);
        }
        return n==1;
    }
};
