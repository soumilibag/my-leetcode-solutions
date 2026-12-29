# 46. Permutations

**Difficulty:** Medium  
**Topics:** Array, Backtracking  
**Link:** https://leetcode.com/problems/permutations/

## Problem

<p>Given an array <code>nums</code> of distinct integers, return all the possible <span data-keyword="permutation-array">permutations</span>. You can return the answer in <strong>any order</strong>.</p>

<p><strong class="example">Example 1:</strong></p>
<pre><strong>Input:</strong> nums = [1,2,3]
<strong>Output:</strong> [[1,2,3],[1,3,2],[2,1,3],[2,3,1],[3,1,2],[3,2,1]]
</pre><p><strong class="example">Example 2:</strong></p>
<pre><strong>Input:</strong> nums = [0,1]
<strong>Output:</strong> [[0,1],[1,0]]
</pre><p><strong class="example">Example 3:</strong></p>
<pre><strong>Input:</strong> nums = [1]
<strong>Output:</strong> [[1]]
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= nums.length &lt;= 6</code></li>
<li><code>-10 &lt;= nums[i] &lt;= 10</code></li>
<li>All the integers of <code>nums</code> are <strong>unique</strong>.</li>
</ul>

## My solution

**Language:** C++  
**Runtime:** 3 ms (beats 16.3%)  
**Memory:** 12.1 MB (beats 7.7%)  
**Submitted:** 2026-12-29

```cpp
class Solution {
    void backtrack(const vector<int>& nums, vector<bool>& used, vector<int> curr, vector<vector<int>> &res){
        if (curr.size()==nums.size()){
            res.push_back(curr);
            return;
        }
        for (int i=0;i<nums.size();i++){
            if (used[i]) continue;
            used[i]=true;
            curr.push_back(nums[i]);
            backtrack(nums, used, curr, res);
            curr.pop_back();
            used[i]=false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> res;
        vector<int> curr;
        vector<bool> used(n,false);
        backtrack(nums, used, curr, res);
        return res;
    }
};
```

## Popular community solution

[【Video】Simple Backtracking Solution](https://leetcode.com/problems/permutations/solutions/6141581/video-simple-backtracking-solution-by-ni-9anh/) by **niits** (711 upvotes)

```cpp
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        backtrack(nums, 0, res);
        return res;
    }

    void backtrack(vector<int>& nums, int start, vector<vector<int>>& res) {
        if (start == nums.size()) {
            res.push_back(nums);
            return;
        }

        for (int i = start; i < nums.size(); i++) {
            swap(nums[start], nums[i]);
            backtrack(nums, start + 1, res);
            swap(nums[start], nums[i]);
        }
    }
    
    void swap(int& a, int& b) {
        int temp = a;
        a = b;
        b = temp;
    }    
};
```

## Remarks

<!-- remarks:start -->
used vector kept and recursion done with every step
<!-- remarks:end -->
