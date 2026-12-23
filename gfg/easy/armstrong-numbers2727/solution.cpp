class Solution {
  public:
    bool armstrongNumber(int n) {
        // code here
        int p=n,s,count=0,sum=0,q=n,lastdig;
        while(p!=0){
            count++;
            p/=10;
        }
        while(q!=0){
            lastdig=q%10;
            sum=sum+pow(lastdig,count);
            q/=10;
            
        }
        if(sum==n){
            return true;
        }
        else{
            return false;
        }
    }
};