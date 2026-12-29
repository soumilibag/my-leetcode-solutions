# 77. Combinations

**Difficulty:** Medium  
**Topics:** Backtracking  
**Link:** https://leetcode.com/problems/combinations/

## Problem

<p>Given two integers <code>n</code> and <code>k</code>, return <em>all possible combinations of</em> <code>k</code> <em>numbers chosen from the range</em> <code>[1, n]</code>.</p>

<p>You may return the answer in <strong>any order</strong>.</p>

<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> n = 4, k = 2
<strong>Output:</strong> [[1,2],[1,3],[1,4],[2,3],[2,4],[3,4]]
<strong>Explanation:</strong> There are 4 choose 2 = 6 total combinations.
Note that combinations are unordered, i.e., [1,2] and [2,1] are considered to be the same combination.
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> n = 1, k = 1
<strong>Output:</strong> [[1]]
<strong>Explanation:</strong> There is 1 choose 1 = 1 total combination.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= n &lt;= 20</code></li>
<li><code>1 &lt;= k &lt;= n</code></li>
</ul>

## My solution

**Language:** C++  
**Runtime:** 49 ms (beats 59.8%)  
**Memory:** 62.2 MB (beats 98.4%)  
**Submitted:** 2026-12-29

```cpp
class Solution {
    void backtrack(int start,vector<int> &curr, vector<vector<int>> &res, int n, int k){
        if (curr.size()==k){
            res.push_back(curr);
            return;
        }
        for (int i=start;i<=n;i++){
            curr.push_back(i);
            backtrack(i+1, curr, res, n, k);
            curr.pop_back();
        }
    }
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> curr;
        backtrack(1,curr,res,n,k);
        return res;
    }
};
```

## Popular community solution

[【Video】Simple Backtracking Solution](https://leetcode.com/problems/combinations/solutions/5418489/video-simple-backtracking-solution-by-ni-ug0h/) by **niits** (495 upvotes)

```cpp
class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        std::vector<std::vector<int>> res;
        std::vector<int> comb;

        backtrack(1, comb, res, n, k);
        return res;        
    }

private:
    void backtrack(int start, std::vector<int>& comb, std::vector<std::vector<int>>& res, int n, int k) {
        if (comb.size() == k) {
            res.push_back(comb);
            return;
        }

        for (int num = start; num <= n; num++) {
            comb.push_back(num);
            backtrack(num + 1, comb, res, n, k);
            comb.pop_back();
        }
    }    
};
```

## Remarks

<!-- remarks:start -->
backtracking on an implied list of number 1 to n, each backtracking starts from the next number (first time its 1)
<!-- remarks:end -->
