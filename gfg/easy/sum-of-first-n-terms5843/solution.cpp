class Solution {
  public:
      int sum=0;int p;
    int sumOfSeries(int n) {
        // code here
        if(n==0){
            return sum;
            }
        p=pow(n,3);
        sum=sum+p;
        n--;
        sumOfSeries(n);
        
    }
};