class Solution {
public:
    bool isValid(string s) {
        std::size_t len = s.size();
        if (len % 2 != 0) return false;
        std::vector<char> stack;
        stack.reserve(len);
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                stack.push_back(c);
            }
            else {
                if (stack.empty()) return false;
                if (c - 1 == stack.back() || c - 2 == stack.back()) {
                    stack.pop_back();
                    continue;
                }
                return false;
            }
        }
        return stack.empty();
    }
};
