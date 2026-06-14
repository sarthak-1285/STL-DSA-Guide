#include <iostream>
#include <set>
#include <unordered_set>

using namespace std;

int main() {
    cout << "=== Set Examples ===\n\n";
    
    // Set (Ordered, Unique Elements)
    set<int> s;
    
    cout << "Inserting: 30, 10, 50, 20, 40\n";
    s.insert(30);
    s.insert(10);
    s.insert(50);
    s.insert(20);
    s.insert(40);
    s.insert(30);  // Duplicate - will be ignored
    
    cout << "Set contents (sorted): ";
    for (int x : s) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Size
    cout << "Set size: " << s.size() << "\n\n";
    
    // Finding
    cout << "Finding 20: ";
    if (s.find(20) != s.end()) {
        cout << "Found\n";
    }
    cout << "Finding 25: ";
    if (s.find(25) != s.end()) {
        cout << "Found\n";
    } else {
        cout << "Not found\n";
    }
    cout << "\n";
    
    // Lower bound and Upper bound
    cout << "Lower bound of 25: " << *s.lower_bound(25) << "\n";
    cout << "Upper bound of 25: " << *s.upper_bound(25) << "\n\n";
    
    // Erasing
    cout << "Erasing 20\n";
    s.erase(20);
    cout << "Set contents: ";
    for (int x : s) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Unordered Set (Hash-based, no order)
    cout << "\n=== Unordered Set Examples ===\n\n";
    
    unordered_set<int> uset;
    
    cout << "Inserting: 30, 10, 50, 20, 40\n";
    uset.insert(30);
    uset.insert(10);
    uset.insert(50);
    uset.insert(20);
    uset.insert(40);
    
    cout << "Unordered set contents (not sorted): ";
    for (int x : uset) {
        cout << x << " ";
    }
    cout << "\n\n";
    
    // Finding - O(1) average
    cout << "Finding 30: " << (uset.count(30) ? "Found" : "Not found") << "\n";
    cout << "Finding 100: " << (uset.count(100) ? "Found" : "Not found") << "\n\n";
    
    // Bucket info
    cout << "Unordered set bucket count: " << uset.bucket_count() << "\n";
    cout << "Unordered set load factor: " << uset.load_factor() << "\n";
    
    return 0;
}
