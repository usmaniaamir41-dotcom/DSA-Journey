# Palindrome Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

 

Original
C++
 **Example 1:** 

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.

```

 **Example 2:** 

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.

```

 **Example 3:** 

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.

```

 

 **Constraints:** 

- `-231 <= x <= 231 - 1`

 

 **Follow up:** Could you solve it without converting the integer to a string?

## Solution

**Language:** C++  
**Runtime:** 6 ms (beats 73.37%)  
**Memory:** 8.4 MB (beats 94.02%)  
**Submitted:** 2026-12-23T18:21:46.593Z  

```cpp
class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return 0;
        }
        int lastdig,rev=0,y=x;
        while(y!=0){
            lastdig=y%10;
            y=y/10;
            if (rev>INT_MAX/10){
                return 0;
            }
            rev=(rev*10)+lastdig;
        }
        if(rev==x)
        return true;
        else return false ;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/palindrome-number/)