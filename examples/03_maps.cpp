#include <iostream>
#include <map>
#include <unordered_map>
#include <string>

using namespace std;

int main() {
    cout << "=== Map Examples ===\n\n";
    
    // Map (Ordered, unique keys)
    map<string, int> fruits;
    
    cout << "Adding fruit prices...\n";
    fruits["apple"] = 100;
    fruits["banana"] = 50;
    fruits["mango"] = 80;
    fruits["orange"] = 60;
    
    cout << "Map contents (sorted by key):\n";
    for (auto& p : fruits) {
        cout << p.first << ": " << p.second << "\n";
    }
    cout << "\n";
    
    // Accessing
    cout << "Price of apple: " << fruits["apple"] << "\n\n";
    
    // Finding
    cout << "Finding 'banana': ";
    if (fruits.find("banana") != fruits.end()) {
        cout << "Found, price = " << fruits["banana"] << "\n\n";
    }
    
    // Updating
    cout << "Updating apple price from 100 to 120\n";
    fruits["apple"] = 120;
    cout << "New price: " << fruits["apple"] << "\n\n";
    
    // Erasing
    cout << "Removing banana\n";
    fruits.erase("banana");
    cout << "Map contents after erasing:\n";
    for (auto& p : fruits) {
        cout << p.first << ": " << p.second << "\n";
    }
    cout << "\n";
    
    // Size
    cout << "Map size: " << fruits.size() << "\n\n";
    
    // Unordered Map (Hash-based)
    cout << "\n=== Unordered Map Examples ===\n\n";
    
    unordered_map<string, int> count;
    
    cout << "Counting characters in 'hello':\n";
    string word = "hello";
    for (char c : word) {
        count[c]++;
    }
    
    for (auto& p : count) {
        cout << "'" << p.first << "': " << p.second << "\n";
    }
    cout << "\n";
    
    // Frequency counting (real-world example)
    cout << "\n=== Frequency Counting Example ===\n\n";
    
    vector<int> nums = {1, 2, 2, 3, 3, 3, 4, 4, 4, 4};
    unordered_map<int, int> freq;
    
    for (int num : nums) {
        freq[num]++;
    }
    
    cout << "Frequency of elements:\n";
    for (auto& p : freq) {
        cout << "Element " << p.first << ": " << p.second << " times\n";
    }
    
    return 0;
}
