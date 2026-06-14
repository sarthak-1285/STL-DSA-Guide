#include <iostream>
#include <vector>
#include <unordered_map>
#include <priority_queue>

using namespace std;

// Top K Frequent Elements
// Find K most frequently occurring elements
// Time: O(n log k), Space: O(n)
vector<int> topKFrequent(vector<int>& nums, int k) {
    // Count frequencies
    unordered_map<int, int> freq;
    for (int num : nums) {
        freq[num]++;
    }
    
    // Min heap to keep top k elements
    auto cmp = [](const pair<int, int>& a, const pair<int, int>& b) {
        return a.second > b.second;  // Min heap by frequency
    };
    
    priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)> pq(cmp);
    
    // Add to heap
    for (auto& p : freq) {
        pq.push(p);
        if (pq.size() > k) {
            pq.pop();
        }
    }
    
    // Extract result
    vector<int> result;
    while (!pq.empty()) {
        result.push_back(pq.top().first);
        pq.pop();
    }
    
    return result;
}

int main() {
    cout << "=== Top K Frequent Elements ===\n\n";
    
    vector<int> nums = {1, 1, 1, 2, 2, 3, 3, 3, 3, 4};
    int k = 2;
    
    cout << "Array: ";
    for (int x : nums) cout << x << " ";
    cout << "\nK: " << k << "\n\n";
    
    vector<int> result = topKFrequent(nums, k);
    
    cout << "Top " << k << " frequent elements: ";
    for (int x : result) cout << x << " ";
    cout << "\n\n";
    
    // Show frequencies
    unordered_map<int, int> freq;
    for (int num : nums) freq[num]++;
    
    cout << "Frequencies:\n";
    for (auto& p : freq) {
        cout << "Element " << p.first << ": " << p.second << " times\n";
    }
    
    return 0;
}
