class Solution {
  public:
    long long sumOfDivisors(long long n) {
        // Code here
        long long j,i,sum=0;
        for (j=1;j<=n;j++){
            for(i=1;i<=j;i++){
                if(j%i==0){
                    sum=sum+i;
                }
            }
        }
        return sum;
    }
};