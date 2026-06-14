#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    cout << "=== Vector Examples ===\n\n";
    
    // Basic Vector Operations
    vector<int> vec;
    
    // Push elements
    cout << "Adding elements: 10, 20, 30, 40, 50\n";
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);
    vec.push_back(40);
    vec.push_back(50);
    
    // Display elements
    cout << "Vector contents: ";
    for (int x : vec) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Accessing elements
    cout << "First element: " << vec[0] << "\n";
    cout << "Last element: " << vec.back() << "\n";
    cout << "Vector size: " << vec.size() << "\n\n";
    
    // Inserting element
    cout << "Inserting 15 at position 1\n";
    vec.insert(vec.begin() + 1, 15);
    cout << "Vector contents: ";
    for (int x : vec) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Removing element
    cout << "Removing element at position 2\n";
    vec.erase(vec.begin() + 2);
    cout << "Vector contents: ";
    for (int x : vec) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Sorting
    cout << "Sorting vector\n";
    sort(vec.begin(), vec.end());
    cout << "Sorted vector: ";
    for (int x : vec) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Reverse sorting
    cout << "Reverse sorting\n";
    sort(vec.begin(), vec.end(), greater<int>());
    cout << "Reverse sorted: ";
    for (int x : vec) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Finding element
    cout << "Finding element 30\n";
    auto it = find(vec.begin(), vec.end(), 30);
    if (it != vec.end()) {
        cout << "Found at position: " << (it - vec.begin()) << "\n\n";
    }
    
    // Count elements
    cout << "Count of elements > 20: " << count_if(vec.begin(), vec.end(), 
                                                    [](int x) { return x > 20; }) << "\n\n";
    
    // Capacity
    cout << "Vector capacity: " << vec.capacity() << "\n";
    vec.reserve(100);
    cout << "After reserve(100): " << vec.capacity() << "\n\n";
    
    // Clearing vector
    cout << "Clearing vector...\n";
    vec.clear();
    cout << "Vector size after clear: " << vec.size() << "\n";
    cout << "Vector empty: " << (vec.empty() ? "Yes" : "No") << "\n";
    
    return 0;
}
