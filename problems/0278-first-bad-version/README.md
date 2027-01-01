# 278. First Bad Version

**Difficulty:** Easy  
**Topics:** Binary Search, Interactive  
**Link:** https://leetcode.com/problems/first-bad-version/

## Problem

<p>You are a product manager and currently leading a team to develop a new product. Unfortunately, the latest version of your product fails the quality check. Since each version is developed based on the previous version, all the versions after a bad version are also bad.</p>

<p>Suppose you have <code>n</code> versions <code>[1, 2, ..., n]</code> and you want to find out the first bad one, which causes all the following ones to be bad.</p>

<p>You are given an API <code>bool isBadVersion(version)</code> which returns whether <code>version</code> is bad. Implement a function to find the first bad version. You should minimize the number of calls to the API.</p>

<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> n = 5, bad = 4
<strong>Output:</strong> 4
<strong>Explanation:</strong>
call isBadVersion(3) -&gt; false
call isBadVersion(5)&nbsp;-&gt; true
call isBadVersion(4)&nbsp;-&gt; true
Then 4 is the first bad version.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> n = 1, bad = 1
<strong>Output:</strong> 1
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= bad &lt;= n &lt;= 2<sup>31</sup> - 1</code></li>
</ul>

## My solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.0%)  
**Memory:** 8.1 MB (beats 29.8%)  
**Submitted:** 2027-01-01

```cpp
// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l=1,r=n;
        while (l<=r){
            int mid= l + (r-l)/2;
            if (isBadVersion(mid)){
                r=mid-1;
            }else{
                l=mid+1;
            }
        }
        return l;
    }
};
```

## Popular community solution

[Easy Solution 🔥\|\| HandWritten Notes++ 😎 2 Approaches\|\| Java, C++, Python](https://leetcode.com/problems/first-bad-version/solutions/6613323/easy-solution-handwritten-notes-2-approa-ufxs/) by **VIBHU\_DIXIT** (125 upvotes)

```cpp
class Solution : public VersionControl {
public:
    int firstBadVersion(int n) {
        int l = 0, h = n;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            if (isBadVersion(mid)) h = mid - 1;
            else l = mid + 1;
        }
        return l;
    }
};
```

## Remarks

<!-- remarks:start -->
plain binary search
<!-- remarks:end -->
