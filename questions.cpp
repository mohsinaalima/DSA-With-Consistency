#include <bits/stdc++.h>
using namespace std;

class NumArray {
private:
    vector<int> nums;
    vector<int> bit;
    int n;

    void add(int index, int value) {
        index++;

        while (index <= n) {
            bit[index] += value;
            index += index & (-index);
        }
    }

    int prefixSum(int index) {
        int sum = 0;
        index++;

        while (index > 0) {
            sum += bit[index];
            index -= index & (-index);
        }

        return sum;
    }

public:
    NumArray(vector<int>& nums) {
        this->nums = nums;
        n = nums.size();

        bit.assign(n + 1, 0);

        for (int i = 0; i < n; i++) {
            add(i, nums[i]);
        }
    }

    void update(int index, int val) {
        int difference = val - nums[index];

        nums[index] = val;

        add(index, difference);
    }

    int sumRange(int left, int right) {
        return prefixSum(right) - prefixSum(left - 1);
    }
};