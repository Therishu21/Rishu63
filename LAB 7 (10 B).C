#include <iostream>
#include <stack>
#include <string>
using namespace std;
int main()
{
    stack<char> s;
    string exp;
    char c, x;
    bool balanced = true;
    cout << "Enter expression: ";
    cin >> exp;
    for (int i = 0; i < exp.length(); i++)
    {
        c = exp[i];
        if (c == '(' || c == '[' || c == '{')
        {
            s.push(c);
        }
        else if (c == ')' || c == ']' || c == '}')
        {
            if (s.empty())
            {
                balanced = false;
                break;
            }
            x = s.top();
            s.pop();
           if ((c == ')' && x != '(') ||
                (c == ']' && x != '[') ||
                (c == '}' && x != '{'))
            {
                balanced = false;
                break;
            }
        }
    }
    if (!s.empty())
        balanced = false;
    if (balanced)
        cout << "Balanced";
    else
        cout << "Not balanced";
     return 0;
}

