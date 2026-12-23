# Armstrong Numbers

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a positive integer **n**, determine whether it is an Armstrong number or not.

An Armstrong number is a number where, sum of each digit raised to the power digit count, is equal to the original number.

 **Examples:** 

```
Input: n = 153
Output: true
Explanation: 13 + 53 + 33 = 153, which is equal to the original number.

``` ```
Input: n = 1634
Output: true
Explanation: 14 + 64 + 34 + 44 = 1634, which is equal to the original number.

``` ```
Input: n = 100
Output: false
Explanation: 13 + 03 + 03 = 1, which is not equal to 100.
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T18:11:31.835Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/armstrong-numbers2727/1)