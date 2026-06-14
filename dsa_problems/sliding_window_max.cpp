#include <iostream>
#include <vector>
#include <deque>

using namespace std;

// Sliding Window Maximum
// Find maximum in each window of size k
// Time: O(n), Space: O(k)
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;  // Store indices
    vector<int> result;
    
    for (int i = 0; i < nums.size(); i++) {
        // Remove indices outside window
        while (!dq.empty() && dq.front() < i - k + 1) {
            dq.pop_front();
        }
        
        // Remove smaller elements from back
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }
        
        dq.push_back(i);
        
        // Add max to result when window is full
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }
    
    return result;
}

int main() {
    cout << "=== Sliding Window Maximum ===\n\n";
    
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;
    
    cout << "Array: ";
    for (int x : nums) cout << x << " ";
    cout << "\nWindow size (k): " << k << "\n\n";
    
    cout << "Windows and their maximums:\n";
    for (int i = 0; i <= nums.size() - k; i++) {
        cout << "[";
        for (int j = i; j < i + k; j++) {
            cout << nums[j];
            if (j < i + k - 1) cout << ", ";
        }
        cout << "] -> max: ";
        cout << "\n";
    }
    cout << "\n";
    
    vector<int> result = maxSlidingWindow(nums, k);
    
    cout << "Result: ";
    for (int x : result) cout << x << " ";
    cout << "\n\n";
    
    // More test cases
    cout << "=== Additional Test Cases ===\n\n";
    
    vector<pair<vector<int>, int>> testCases = {
        {{1, 3, 1, 2, 0, 5}, 3},
        {{1}, 1},
        {{1, -1}, 1},
        {{9, 11, 2, 5, 3, 7}, 2}
    };
    
    for (auto& tc : testCases) {
        vector<int> arr = tc.first;
        int window = tc.second;
        vector<int> res = maxSlidingWindow(arr, window);
        
        cout << "Array: ";
        for (int x : arr) cout << x << " ";
        cout << " | k=" << window << " | Result: ";
        for (int x : res) cout << x << " ";
        cout << "\n";
    }
    
    return 0;
}
