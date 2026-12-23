# Reverse Integer

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a signed 32-bit integer `x`, return `x` *with its digits reversed*. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

 **Assume the environment does not allow you to store 64-bit integers (signed or unsigned).** 

 

Original
C++
 **Example 1:** 

```
Input: x = 123
Output: 321

```

 **Example 2:** 

```
Input: x = -123
Output: -321

```

 **Example 3:** 

```
Input: x = 120
Output: 21

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 88.08%)  
**Memory:** 8.5 MB (beats 78.20%)  
**Submitted:** 2026-12-23T18:20:26.583Z  

```cpp
class Solution {
public:
    int reverse(int x) {
        int lastdig,rev=0;
        while(x!=0){
            lastdig=x%10;
            x=x/10;
            if(rev>INT_MAX/10 || rev==INT_MAX/10 && lastdig>7){
                return 0;
            }

             if(rev<INT_MIN/10 || rev==INT_MIN/10 && lastdig<-8){
                return 0;
            }
            rev=rev*10+lastdig;

        }
        return rev;
        
    
};
};
```

---

[View on LeetCode](https://leetcode.com/problems/reverse-integer/)