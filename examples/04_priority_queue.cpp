#include <iostream>
#include <queue>
#include <vector>

using namespace std;

int main() {
    cout << "=== Max Heap (Priority Queue) ===\n\n";
    
    // Max Heap (default)
    priority_queue<int> maxHeap;
    
    cout << "Adding elements: 10, 30, 20, 50, 40\n";
    maxHeap.push(10);
    maxHeap.push(30);
    maxHeap.push(20);
    maxHeap.push(50);
    maxHeap.push(40);
    
    cout << "\nExtracting elements (max first):\n";
    while (!maxHeap.empty()) {
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    cout << "\n\n";
    
    // Min Heap
    cout << "=== Min Heap (Priority Queue) ===\n\n";
    
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    cout << "Adding elements: 10, 30, 20, 50, 40\n";
    minHeap.push(10);
    minHeap.push(30);
    minHeap.push(20);
    minHeap.push(50);
    minHeap.push(40);
    
    cout << "\nExtracting elements (min first):\n";
    while (!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << "\n\n";
    
    // Pair Priority Queue
    cout << "=== Priority Queue with Pairs (Min by first) ===\n\n";
    
    priority_queue<pair<int, string>, vector<pair<int, string>>, greater<pair<int, string>>> pq;
    
    cout << "Adding tasks with priority:\n";
    pq.push({3, "Low priority task"});
    pq.push({1, "High priority task"});
    pq.push({2, "Medium priority task"});
    
    cout << "\nProcessing tasks (by priority):\n";
    while (!pq.empty()) {
        cout << "Priority " << pq.top().first << ": " << pq.top().second << "\n";
        pq.pop();
    }
    
    return 0;
}
