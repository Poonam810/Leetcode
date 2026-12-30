class Solution {
public:
    int subtractProductAndSum(int n) {
        long prod = 1;
        long sum = 0;
        while(n>0){
            int d= n%10;
            prod*=d;
            sum+=d;
            n/=10;
        }
        return prod - sum;
        
    }
};