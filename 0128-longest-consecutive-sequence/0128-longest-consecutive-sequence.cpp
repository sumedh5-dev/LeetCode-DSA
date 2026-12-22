class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> set;
        for (int i:nums) set.insert(i);

        int max_len = 0;

        for (int num:set) {
            if (set.find(num-1)==set.end()) {
                int len = 1;
                while (set.find(num+len) != set.end()) len++;
                max_len = max(max_len,len);
            }
        }
        return max_len;
    }
};