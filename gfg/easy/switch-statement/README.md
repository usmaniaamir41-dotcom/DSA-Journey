# Switch Statement

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a number **n**, use a switch statement to print

- "Stop" if the given number is 1 (or Red light)
- "Standby" if the number is 2 (Yellow light)
- "Go" if the number is 3 (Green light).
- For any other number, print "Unknown" (without quotes).

 **Examples:** 

```
Input: n = 1
Output: Stop
``` ```
Input: n = 2
Output: Standby
``` ```
Input: n = 3
Output: Go
``` ```
Input: n = 4
Output: Unknown
```

## Solution

**Language:** C++  
**Runtime:** 0 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T17:57:22.228Z  

```cpp
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    // code here
    switch (n){
        case 1:
        cout<<"Stop";
        break;
     
     case 2:
        cout<<"Standby";
        break;
     
     case 3:
        cout<<"Go";
        break;
    
     default:
    cout <<"Unknown";
    break;
}
    return 0;
}
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/switch-statement/1)