class Solution {
public:
    int product_dig(int n)
        {
            int prod =1;
            while(n>0){
                prod*=(n%10);
                if(prod==0)return 0;
                n/=10;
            }

            return prod;
        }
    int smallestNumber(int n, int t) {
        
        for(int i=n;i<n+12;i++){
            if(product_dig(i)%t==0){
                return i;
            }
        }
        return 1;
    }
};