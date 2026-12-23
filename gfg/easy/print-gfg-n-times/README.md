# Print GFG n times

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a positive number **n**, print the string "GFG" exactly n times separated by a single space.

 **Examples:** 

```
Input: n = 5
Output: GFG GFG GFG GFG GFG
Explanation: The string "GFG" is printed 5 times, with each instance separated by a space.
``` ```
Input: 3
Output: GFG GFG GFG
Explanation: The string "GFG" is printed 3 times separated by spaces.
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T18:14:18.758Z  

```cpp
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
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/print-gfg-n-times/1)