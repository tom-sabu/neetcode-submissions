class Solution {
public:
    bool isValid(string s) {
        if (s.size() % 2 != 0) return false;

        std::size_t top = 0;
        for (char c : s) {
            if (c == '(' || c == '[' || c == '{') {
                s[top++] = c;
            } else {
                if (top == 0) return false;
                int diff = c - s[--top];
                if (diff != 1 && diff != 2) return false;
            }
        }
        return top == 0;
    }
};