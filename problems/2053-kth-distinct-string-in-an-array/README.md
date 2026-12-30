# 2053. Kth Distinct String in an Array

**Difficulty:** Easy  
**Topics:** Array, Hash Table, String, Counting  
**Link:** https://leetcode.com/problems/kth-distinct-string-in-an-array/

## Problem

<p>A <strong>distinct string</strong> is a string that is present only <strong>once</strong> in an array.</p>

<p>Given an array of strings <code>arr</code>, and an integer <code>k</code>, return <em>the </em><code>k<sup>th</sup></code><em> <strong>distinct string</strong> present in </em><code>arr</code>. If there are <strong>fewer</strong> than <code>k</code> distinct strings, return <em>an <strong>empty string </strong></em><code>&quot;&quot;</code>.</p>

<p>Note that the strings are considered in the <strong>order in which they appear</strong> in the array.</p>

<p><strong class="example">Example 1:</strong></p>

<pre>
<strong>Input:</strong> arr = [&quot;d&quot;,&quot;b&quot;,&quot;c&quot;,&quot;b&quot;,&quot;c&quot;,&quot;a&quot;], k = 2
<strong>Output:</strong> &quot;a&quot;
<strong>Explanation:</strong>
The only distinct strings in arr are &quot;d&quot; and &quot;a&quot;.
&quot;d&quot; appears 1<sup>st</sup>, so it is the 1<sup>st</sup> distinct string.
&quot;a&quot; appears 2<sup>nd</sup>, so it is the 2<sup>nd</sup> distinct string.
Since k == 2, &quot;a&quot; is returned. 
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre>
<strong>Input:</strong> arr = [&quot;aaa&quot;,&quot;aa&quot;,&quot;a&quot;], k = 1
<strong>Output:</strong> &quot;aaa&quot;
<strong>Explanation:</strong>
All strings in arr are distinct, so the 1<sup>st</sup> string &quot;aaa&quot; is returned.
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre>
<strong>Input:</strong> arr = [&quot;a&quot;,&quot;b&quot;,&quot;a&quot;], k = 3
<strong>Output:</strong> &quot;&quot;
<strong>Explanation:</strong>
The only distinct string is &quot;b&quot;. Since there are fewer than 3 distinct strings, we return an empty string &quot;&quot;.
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= k &lt;= arr.length &lt;= 1000</code></li>
<li><code>1 &lt;= arr[i].length &lt;= 5</code></li>
<li><code>arr[i]</code> consists of lowercase English letters.</li>
</ul>

## My solution

**Language:** C++  
**Runtime:** 7 ms (beats 65.4%)  
**Memory:** 18.4 MB (beats 42.3%)  
**Submitted:** 2026-12-30

```cpp
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> ls;
        for (string s:arr){
            ls[s]++;
        }
        for (string s : arr) {
            if (ls[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};
```

## Popular community solution

[💯✅🔥Detailed Easy Java ,Python3 ,C++ Solution\|\| 5 ms \|\|≧◠‿◠≦✌](https://leetcode.com/problems/kth-distinct-string-in-an-array/solutions/5588281/detailed-easy-java-python3-c-solution-5-l2f9r/) by **suyalneeraj09** (74 upvotes)

```cpp
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, bool> map;
        int count = 0;

        // Count occurrences of each string
        for (const string& item : arr) {
            if (map.find(item) != map.end()) {
                map[item] = false;  // Mark as not distinct
            } else {
                map[item] = true;   // Mark as distinct
            }
        }

        // Find the k-th distinct string
        for (const string& item : arr) {
            if (map[item]) {  // Check if it\'s distinct
                count++;
                if (count == k) {
                    return item;
                }
            }
        }

        return "";  // Return empty string if not found
    }
};
```

## Remarks

<!-- remarks:start -->
simple approach by brute force
<!-- remarks:end -->
