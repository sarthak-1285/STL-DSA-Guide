#include <iostream>
#include <queue>
#include <stack>
#include <string>

using namespace std;

int main() {
    cout << "=== Queue (FIFO) ===\n\n";
    
    queue<int> q;
    
    cout << "Adding elements: 10, 20, 30, 40, 50\n";
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);
    
    cout << "Queue size: " << q.size() << "\n";
    cout << "Front: " << q.front() << "\n";
    cout << "Back: " << q.back() << "\n\n";
    
    cout << "Removing elements (FIFO - First In, First Out):\n";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << "\n\n";
    
    cout << "=== Stack (LIFO) ===\n\n";
    
    stack<int> s;
    
    cout << "Adding elements: 10, 20, 30, 40, 50\n";
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    
    cout << "Stack size: " << s.size() << "\n";
    cout << "Top: " << s.top() << "\n\n";
    
    cout << "Removing elements (LIFO - Last In, First Out):\n";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << "\n\n";
    
    // Real-world example: Balanced Parentheses
    cout << "=== Real-world: Check Balanced Parentheses ===\n\n";
    
    auto isBalanced = [](string s) -> bool {
        stack<char> st;
        for (char c : s) {
            if (c == '(') {
                st.push(c);
            } else if (c == ')') {
                if (st.empty()) return false;
                st.pop();
            }
        }
        return st.empty();
    };
    
    cout << "\"(())\" is balanced: " << (isBalanced("(())") ? "Yes" : "No") << "\n";
    cout << "\"(()\" is balanced: " << (isBalanced("(()") ? "Yes" : "No") << "\n";
    cout << "\"())\" is balanced: " << (isBalanced("())") ? "Yes" : "No") << "\n";
    
    return 0;
}
