# 149. Max Points on a Line

**Difficulty:** Hard  
**Topics:** Array, Hash Table, Math, Geometry, Euclidean Algorithm, Greatest Common Divisor  
**Link:** https://leetcode.com/problems/max-points-on-a-line/

## Problem

<p>Given an array of <code>points</code> where <code>points[i] = [x<sub>i</sub>, y<sub>i</sub>]</code> represents a point on the <strong>X-Y</strong> plane, return <em>the maximum number of points that lie on the same straight line</em>.</p>

<p><strong class="example">Example 1:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/02/25/plane1.jpg" style="width: 300px; height: 294px;" />
<pre>
<strong>Input:</strong> points = [[1,1],[2,2],[3,3]]
<strong>Output:</strong> 3
</pre>

<p><strong class="example">Example 2:</strong></p>
<img alt="" src="https://assets.leetcode.com/uploads/2021/02/25/plane2.jpg" style="width: 300px; height: 294px;" />
<pre>
<strong>Input:</strong> points = [[1,1],[3,2],[5,3],[4,1],[2,3],[1,4]]
<strong>Output:</strong> 4
</pre>

<p><strong>Constraints:</strong></p>

<ul>
<li><code>1 &lt;= points.length &lt;= 300</code></li>
<li><code>points[i].length == 2</code></li>
<li><code>-10<sup>4</sup> &lt;= x<sub>i</sub>, y<sub>i</sub> &lt;= 10<sup>4</sup></code></li>
<li>All the <code>points</code> are <strong>unique</strong>.</li>
</ul>

## My solution

**Language:** C++  
**Runtime:** 75 ms (beats 7.8%)  
**Memory:** 30.1 MB (beats 5.1%)  
**Submitted:** 2027-01-01

```cpp
class Solution {
public:
    int maxPoints(vector<vector<int>>& points) {
        int n=points.size();
        if (n<=2) return n;
        int ans=0;
        for (auto it1:points){
            unordered_map<double,int> mp;
            double x1=it1[0],y1=it1[1];
            for (auto it2:points){
                if (it2==it1) continue;
                double x2=it2[0],y2=it2[1];
                double slope;
                if (x1==x2){
                    slope=INT_MAX;
                }else{
                    slope=(y2-y1)/(x2-x1);
                }
                mp[slope]++;
                ans=max(ans,mp[slope]);

            }
        }
        return ans+1;
    }
};
```

## Popular community solution

[C++ slope counter](https://leetcode.com/problems/max-points-on-a-line/solutions/47124/c-slope-counter-by-jianchao-li-iauu/) by **jianchao-li** (232 upvotes)

```cpp
class Solution {
public:
    int maxPoints(vector<Point>& points) {
        int n = points.size(), ans = 0;
        for (int i = 0; i < n; i++) {
            unordered_map<string, int> counter;
            int dup = 1;
            for (int j = i + 1; j < n; j++) {
                if (points[j].x == points[i].x && points[j].y == points[i].y) {
                    dup++;
                } else {
                    int dx = points[j].x - points[i].x, dy = points[j].y - points[i].y, g = gcd(dx, dy);
                    counter[to_string(dx / g) + \'_\' + to_string(dy / g)]++;
                }
            }
            ans = max(ans, dup);
            for (auto p : counter) {
                ans = max(ans, p.second + dup);
            }
        }
        return ans;
    }
private:
    int gcd(int a, int b) {
        while (b) {
            a = a % b;
            swap(a, b);
        }
        return a;
    }
};
```

## Remarks

<!-- remarks:start -->
brute forcing to calculate slope every time for each specific point n keeping seperate maps for each point
<!-- remarks:end -->
