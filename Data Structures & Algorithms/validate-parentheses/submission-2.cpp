class Solution {
public:
    bool isValid(string s) {
        std::vector<char> stack;
        std::map<char, char> closeToOpen = {
            {')', '('},
            {']', '['},
            {'}', '{'}
        };

        for (const char c : s) {
            auto it = closeToOpen.find(c);
            if (it != closeToOpen.end()) {
                if (!stack.empty() && stack.back() == closeToOpen[c]) {
                    stack.pop_back();
                }
                else {
                    return false;
                }
            }
            else {
                stack.push_back(c);
            }
        }

        return stack.empty()? true : false;
    }
};
