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
