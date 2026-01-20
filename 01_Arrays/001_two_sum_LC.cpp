#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();

        vector<pair<int,int>> v;
        v.reserve(n);

        for(int i = 0; i < n; i++) {
            v.push_back({nums[i], i});
        }

        sort(v.begin(), v.end());

        int l = 0, r = n - 1;
        while(l < r) {
            long long sum = (long long)v[l].first + v[r].first;

            if(sum == target) {
                return {v[l].second, v[r].second};
            } 
            else if(sum < target) l++;
            else r--;
        }
        return {};
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = sol.twoSum(nums, target);

    cout << ans[0] << " " << ans[1] << endl;
    return 0;
}
