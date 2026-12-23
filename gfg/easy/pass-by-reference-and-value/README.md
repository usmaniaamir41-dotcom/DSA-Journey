# Swap using References in C++

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two integers **a** and **b**, complete the function swapValues(a, b) that takes two parameters, both passed by **reference**. Inside the function, swap the values of a and b.

The function should not return any value. The driver code will check the solution and print the updated values of a and b.

 **Examples:** 

```
Input: a = 10, b = 20
Output: [20, 10]
Explanation: Initially, a = 10 and b = 20. After swapping their values, a becomes 20 and b becomes 10.
``` ```
Input: a = 5, b = 5
Output: [5, 5]
Explanation: Both variables have the same value. Swapping them does not change their values.
```

## Solution

**Language:** C++  
**Runtime:** 0.01 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T17:58:20.738Z  

```cpp
class Solution {
  public:
    void swapValues(int &a, int &b) {
        // code here
        int x;
        x=a;
        a=b;
        b=x;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/pass-by-reference-and-value/1)