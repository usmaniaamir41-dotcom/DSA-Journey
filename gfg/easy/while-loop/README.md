# While Loop

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a number **n**, print all numbers from 0 to n in increasing order in a single line using a while loop.

 **Examples:** 

```
Input: n = 3
Output: 0 1 2 3
Explanation: Numbers from 0 to 3 in increasing order are 0 1 2 3.
``` ```
Input: n = 5
Output: 0 1 2 3 4 5
Explanation: Numbers from 0 to 5 in increasing order are 0 1 2 3 4 5.
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T17:58:00.171Z  

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    // code here
    int i=0;
    while(i<=n){
        cout<<i;
        if(i==n){
            break;
        }
        else{
            cout<<" ";
        i++;
    }}

    return 0;
}
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/while-loop/1)