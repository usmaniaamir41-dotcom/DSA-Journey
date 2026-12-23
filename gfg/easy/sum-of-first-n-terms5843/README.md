# Sum of Natural Number Cubes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer **n,** calculate the sum of series **13 + 23 + 33 + 43 + …** till n-th term.

 **Examples:** 

```
Input: n = 5
Output: 225
Explanation: 13 + 23 + 33 + 43 + 53 = 225
``` ```
Input: n = 7
Output: 784
Explanation: 13 + 23 + 33 + 43 + 53 + 63 + 73 = 784
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T18:15:32.948Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/sum-of-first-n-terms5843/1)