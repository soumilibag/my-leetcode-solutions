# 79. Word Search

**Difficulty:** Medium  
**Topics:** Array, String, Backtracking, Depth-First Search, Matrix  
**Link:** https://leetcode.com/problems/word-search/

## Problem

<p>Given an <code>m x n</code> grid of characters <code>board</code> and a string <code>word</code>, return <code>true</code> <em>if</em> <code>word</code> <em>exists in the grid</em>.</p>

<p>The word can be constructed from letters of sequentially adjacent cells, where adjacent cells are horizontally or vertically neighboring. The same letter cell may not be used more than once.</p>

<p><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2020/11/04/word2.jpg" style="width: 322px; height: 242px;" />
<pre>
<strong>Input:</strong> board = [[&quot;A&quot;,&quot;B&quot;,&quot;C&quot;,&quot;E&quot;],[&quot;S&quot;,&quot;F&quot;,&quot;C&quot;,&quot;S&quot;],[&quot;A&quot;,&quot;D&quot;,&quot;E&quot;,&quot;E&quot;]], word = &quot;ABCCED&quot;
<strong>Output:</strong> true
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2020/11/04/word-1.jpg" style="width: 322px; height: 242px;" />
<pre>
<strong>Input:</strong> board = [[&quot;A&quot;,&quot;B&quot;,&quot;C&quot;,&quot;E&quot;],[&quot;S&quot;,&quot;F&quot;,&quot;C&quot;,&quot;S&quot;],[&quot;A&quot;,&quot;D&quot;,&quot;E&quot;,&quot;E&quot;]], word = &quot;SEE&quot;
<strong>Output:</strong> true
</pre>

<p><strong class="example">Example 3:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2020/10/15/word3.jpg" style="width: 322px; height: 242px;" />
<pre>
<strong>Input:</strong> board = [[&quot;A&quot;,&quot;B&quot;,&quot;C&quot;,&quot;E&quot;],[&quot;S&quot;,&quot;F&quot;,&quot;C&quot;,&quot;S&quot;],[&quot;A&quot;,&quot;D&quot;,&quot;E&quot;,&quot;E&quot;]], word = &quot;ABCB&quot;
<strong>Output:</strong> false
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>m == board.length</code></li>
<li><code>n = board[i].length</code></li>
<li><code>1 &lt;= m, n &lt;= 6</code></li>
<li><code>1 &lt;= word.length &lt;= 15</code></li>
<li><code>board</code> and <code>word</code> consists of only lowercase and uppercase English letters.</li>
</ul>

<p><strong>Follow up:</strong> Could you use search pruning to make your solution faster with a larger <code>board</code>?</p>

## My solution

**Language:** C++  
**Runtime:** 276 ms (beats 61.5%)  
**Memory:** 10.2 MB (beats 95.8%)  
**Submitted:** 2026-12-31

```cpp
class Solution {
public:
    bool recur(int i,int j,int index, vector<vector<bool>> &seen,vector<vector<char>>& board, string &word){
        if (index==word.size()-1) return true;
        seen[i][j]=true;
        bool ans=false;
        if (i+1<board.size() && !seen[i+1][j] && board[i+1][j]==word[index+1]){
            if (recur(i+1,j,index+1,seen,board, word)) return true;
        }
        if (i-1>=0 && !seen[i-1][j] && board[i-1][j]==word[index+1]){
            if (recur(i-1,j,index+1,seen,board, word)) return true;
        }
        if (j+1<board[0].size() && !seen[i][j+1] && board[i][j+1]==word[index+1]){
            if (recur(i,j+1,index+1,seen,board, word)) return true;
        }
        if (j-1>=0 && !seen[i][j-1] && board[i][j-1]==word[index+1]){
            if (recur(i,j-1,index+1,seen,board, word)) return true;
        }
        seen[i][j]=false;
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size(),m=board[0].size();
        vector<vector<bool>> seen(n,vector<bool> (m,false));
        for (int i=0;i<n;i++){
            for (int j=0;j<m;j++){
                if (board[i][j]==word[0] && recur(i, j, 0, seen, board, word)){
                    return true;
                }
            }
        }
        return false;
    }
};
```

## Popular community solution

[✅96.45%🔥Easy Solution🔥with explanation🔥](https://leetcode.com/problems/word-search/solutions/4965052/9645easy-solutionwith-explanation-by-mra-injv/) by **MrAke** (795 upvotes)

```cpp
class Solution {
public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        int n = board[0].size();
        
        function<bool(int, int, int)> backtrack = [&](int i, int j, int k) {
            if (k == word.length()) {
                return true;
            }
            if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] != word[k]) {
                return false;
            }
            
            char temp = board[i][j];
            board[i][j] = \'\0\';
            
            if (backtrack(i + 1, j, k + 1) || backtrack(i - 1, j, k + 1) || 
                backtrack(i, j + 1, k + 1) || backtrack(i, j - 1, k + 1)) {
                return true;
            }
            
            board[i][j] = temp; 
            return false;
        };
        
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                if (backtrack(i, j, 0)) {
                    return true;
                }
            }
        }
        return false;
    }
};
```

## Remarks

<!-- remarks:start -->
simple backtracking, could use dp as well but constraints are very small so backtracking works
<!-- remarks:end -->
