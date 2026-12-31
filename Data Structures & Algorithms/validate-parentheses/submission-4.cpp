class Solution {
   public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) return false;
        std::stack<char> stk;
        for (auto& c : s) {
            if (c == '(' || c == '[' || c == '{') {
                stk.push(c);
            } else {
                if (stk.empty()) {
                    return false;
                }
                if (c == ')' && stk.top() != '(') return false;
                if (c == ']' && stk.top() != '[') return false;
                if (c == '}' && stk.top() != '{') return false;
                stk.pop();
            }
        }
        if(!stk.empty()) return false;
        return true;
    }
};
