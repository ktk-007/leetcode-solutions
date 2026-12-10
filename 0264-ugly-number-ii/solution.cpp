class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> un(n);
        un[0]=1;
        int a=0,b=0,c=0;
        int p1=0,p2=0,p3=0;
        int mn=0;
        for(int i=1;i<un.size();i++){
            a=un[p1]*2;
            b=un[p2]*3;
            c=un[p3]*5;
            un[i]=min(min(a,b),c);
            mn=un[i];
            if(a==mn)p1++;
            if(b==mn)p2++;
            if(c==mn)p3++;
            
        }
        return un[n-1];
    }
};
