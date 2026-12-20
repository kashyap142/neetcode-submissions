class Solution {
   private:
    int solve(int a, int b, char op) {
        switch (op) {
            case '+':
                return a + b;
            case '-':
                return a - b;
            case '*':
                return a * b;
            case '/':
                return a / b;
            default:
                return -1;
        }
        return -1;
    }

   public:
    int evalRPN(vector<string>& tokens) {
        string symbols = "+-*/";

        stack<int> st;

        for (const string& s : tokens) {
            if (s.size() == 1 && symbols.find(s[0]) != string::npos) {  // operand
                int b = st.top();
                st.pop();
                int a = st.top();
                st.pop();

                st.push(solve(a, b, s[0]));
            } else {  // number
                st.push(stoi(s));
            }
        }

        return st.top();
    }
};
