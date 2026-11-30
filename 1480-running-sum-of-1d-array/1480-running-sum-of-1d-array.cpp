#include <vector>
using namespace std;

class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        int currentSum = 0;
        vector<int> ans;
        ans.reserve(nums.size());

        for (int num : nums) {
            currentSum += num;
            ans.push_back(currentSum);
        }

        return ans;
    }
};