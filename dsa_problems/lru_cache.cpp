#include <iostream>
#include <unordered_map>
#include <list>

using namespace std;

// LRU Cache Implementation
// Least Recently Used Cache with O(1) get and put
class LRUCache {
private:
    int capacity;
    unordered_map<int, pair<int, list<int>::iterator>> cache;  // key -> {value, list_iterator}
    list<int> lru;  // List of keys in order of use
    
public:
    LRUCache(int cap) : capacity(cap) {}
    
    int get(int key) {
        if (cache.find(key) == cache.end()) {
            return -1;
        }
        
        // Move to front (most recently used)
        lru.erase(cache[key].second);
        lru.push_back(key);
        cache[key].second = prev(lru.end());
        
        return cache[key].first;
    }
    
    void put(int key, int value) {
        // If key exists, remove old value
        if (cache.find(key) != cache.end()) {
            lru.erase(cache[key].second);
        }
        // If capacity exceeded, remove least recently used (front)
        else if (cache.size() == capacity) {
            cache.erase(lru.front());
            lru.pop_front();
        }
        
        lru.push_back(key);
        cache[key] = {value, prev(lru.end())};
    }
    
    void display() {
        cout << "Cache contents (LRU): ";
        for (int key : lru) {
            cout << key << ":" << cache[key].first << " ";
        }
        cout << "\n";
    }
};

int main() {
    cout << "=== LRU Cache Example ===\n\n";
    
    LRUCache cache(3);  // Capacity = 3
    
    cout << "Operations on LRU Cache (capacity = 3):\n\n";
    
    cout << "put(1, 10)\n";
    cache.put(1, 10);
    cache.display();
    cout << "\n";
    
    cout << "put(2, 20)\n";
    cache.put(2, 20);
    cache.display();
    cout << "\n";
    
    cout << "put(3, 30)\n";
    cache.put(3, 30);
    cache.display();
    cout << "\n";
    
    cout << "get(1) = " << cache.get(1) << "\n";
    cache.display();
    cout << "\n";
    
    cout << "put(4, 40) - Evicts key 2 (least recently used)\n";
    cache.put(4, 40);
    cache.display();
    cout << "\n";
    
    cout << "get(2) = " << cache.get(2) << " (not in cache)\n";
    cache.display();
    cout << "\n";
    
    cout << "put(5, 50) - Evicts key 3\n";
    cache.put(5, 50);
    cache.display();
    cout << "\n";
    
    cout << "get(1) = " << cache.get(1) << "\n";
    cache.display();
    
    return 0;
}
