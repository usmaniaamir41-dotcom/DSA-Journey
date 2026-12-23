class Solution {
  public:
    void printGfg(int n) {
        // code here
        cout<<"GFG"<<" ";
        n--;
        if(n==0){
            return;
        }
      printGfg( n) ;
    }
};