# Nth Fibonacci Number

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

# Nth Fibonacci Number
Easy
40/40
590 upvotes
Asked in companies
## Problem statement
Send feedback

The n-th term of Fibonacci series F(n), where F(n) is a function, is calculated using the following formula -

```
    F(n) = F(n - 1) + F(n - 2), 
    Where, F(1) = 1, F(2) = 1

```

Provided ***'n'** * you have to find out the n-th Fibonacci Number. Handle edges cases like when 'n' = 1 or 'n' = 2 by using conditionals like if else and return what's expected.

```
"Indexing is start from 1"

```

 **Example :** ```
Input: 6

Output: 8

Explanation: The number is ‘6’ so we have to find the “6th” Fibonacci number.
So by using the given formula of the Fibonacci series, we get the series:    
[ 1, 1, 2, 3, 5, 8, 13, 21]
So the “6th” element is “8” hence we get the output.

```
Detailed explanation (Input/output format, Notes, Images)
 **Sample Input 1:** ```
6

```

 **Sample Output 1:** ```
8

```

 **Explanation of sample input 1 :** ```
The number is ‘6’ so we have to find the “6th” Fibonacci number.
So by using the given formula of the Fibonacci series, we get the series:    
[ 1, 1, 2, 3, 5, 8, 13, 21]
So the “6th” element is “8” hence we get the output.

```

 **Expected time complexity :** ```
The expected time complexity is O(n).

```

 **Constraints:** ```
1 <= 'n' <= 10000     
Where ‘n’ represents the number for which we have to find its equivalent Fibonacci number.

Time Limit: 1 second

```

## Solution

**Language:** C++  
**Runtime:** 0.004 ms  
**Memory:** 3400 MB  
**Submitted:** 2026-12-23T18:17:02.732Z  

```cpp
#include<bits/stdc++.h>
using namespace std;

int main()
{
        /*
        *  Write your code here. 
         *  Read input as specified in the question.
         *  Print output as specified in the question.
        */
        int i,num,n,arr[100];
        cin>>n;
        arr[0]=1;
        arr[1]=1;
        if(n==1 || n==2){
                cout<<"1";
                return 0;
        }
        else{
        for (i=2;i<n;i++){
                
           arr[i]=arr[i-2]+arr[i-1];
           num=arr[i];
        }
        cout<< num;
        return 0;
        }
}
```

---

[View on Coding Ninjas](https://www.naukri.com/code360/problems/nth-fibonacci-number_74156?leftPanelTabValue=SUBMISSION)