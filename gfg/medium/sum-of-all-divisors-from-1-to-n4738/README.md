# sum-of-all-divisors-from-1-to-n4738

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

_Description not available._

## Solution

**Language:** C++  
**Runtime:** 1.67 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T18:12:29.738Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-of-all-divisors-from-1-to-n4738/1)