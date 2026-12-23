class Solution {
  public:
      int p=0;
    void printTillN(int n) {
        // code here
     
     p++;
     
     if(p>n){
         return;
         }
     
      cout<<p<<" ";  
        
    
        printTillN(n);
    }
};