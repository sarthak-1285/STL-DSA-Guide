#include <iostream>
#include <deque>
#include <algorithm>
#include <vector>

using namespace std;

int main() {
    cout << "=== Deque (Double-ended Queue) Examples ===\n\n";
    
    deque<int> dq;
    
    // Push operations
    cout << "Adding at front: 20, 10\n";
    dq.push_front(20);
    dq.push_front(10);
    
    cout << "Adding at back: 30, 40, 50\n";
    dq.push_back(30);
    dq.push_back(40);
    dq.push_back(50);
    
    cout << "Deque contents: ";
    for (int x : dq) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Accessing
    cout << "Front element: " << dq.front() << "\n";
    cout << "Back element: " << dq.back() << "\n";
    cout << "Element at index 2: " << dq[2] << "\n\n";
    
    // Pop operations
    cout << "Removing from front\n";
    dq.pop_front();
    cout << "New front: " << dq.front() << "\n\n";
    
    cout << "Removing from back\n";
    dq.pop_back();
    cout << "New back: " << dq.back() << "\n\n";
    
    cout << "Deque contents after operations: ";
    for (int x : dq) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Sliding Window Maximum (Real-world example)
    cout << "=== Sliding Window Maximum Example ===\n\n";
    
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;
    
    deque<int> window;  // Store indices
    vector<int> result;
    
    for (int i = 0; i < nums.size(); i++) {
        // Remove indices outside window
        while (!window.empty() && window.front() < i - k + 1) {
            window.pop_front();
        }
        
        // Remove smaller elements from back
        while (!window.empty() && nums[window.back()] <= nums[i]) {
            window.pop_back();
        }
        
        window.push_back(i);
        
        // Add max to result when window is full
        if (i >= k - 1) {
            result.push_back(nums[window.front()]);
        }
    }
    
    cout << "Array: ";
    for (int x : nums) cout << x << " ";
    cout << "\n\n";
    
    cout << "Sliding window maximum (k=3): ";
    for (int x : result) cout << x << " ";
    cout << "\n";
    
    return 0;
}
