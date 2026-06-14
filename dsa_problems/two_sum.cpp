#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

// Two Sum Problem
// Given an array of integers, find two numbers that add up to target
// Time: O(n), Space: O(n)
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_set<int> seen;
    
    for (int num : nums) {
        int complement = target - num;
        
        if (seen.count(complement)) {
            return {complement, num};
        }
        
        seen.insert(num);
    }
    
    return {};
}

int main() {
    cout << "=== Two Sum Problem ===\n\n";
    
    vector<int> nums = {2, 7, 11, 15, 3};
    int target = 9;
    
    cout << "Array: ";
    for (int x : nums) cout << x << " ";
    cout << "\nTarget: " << target << "\n\n";
    
    vector<int> result = twoSum(nums, target);
    
    if (!result.empty()) {
        cout << "Two numbers that sum to " << target << ": " 
             << result[0] << " + " << result[1] << " = " << target << "\n";
    } else {
        cout << "No two numbers found\n";
    }
    
    // More test cases
    cout << "\n=== Additional Test Cases ===\n\n";
    
    vector<pair<vector<int>, int>> testCases = {
        {{1, 2, 3, 4, 5}, 8},
        {{10, 20, 30, 40}, 50},
        {{5, 5}, 10},
        {{1}, 1}
    };
    
    for (auto& tc : testCases) {
        vector<int> arr = tc.first;
        int tgt = tc.second;
        vector<int> res = twoSum(arr, tgt);
        
        cout << "Array: ";
        for (int x : arr) cout << x << " ";
        cout << " | Target: " << tgt << " | Result: ";
        
        if (!res.empty()) {
            cout << res[0] << " + " << res[1] << "\n";
        } else {
            cout << "Not found\n";
        }
    }
    
    return 0;
}
