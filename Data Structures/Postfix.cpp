#include <bits/stdc++.h>
using namespace std;

int precedence(char op)
{
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

bool isOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

string infixToPostfix(const string& infix)
{
    stack<char> opStack;
    string postfix = "";
    int i = 0;
    int n = infix.length();

    while (i < n)
    {
        char c = infix[i];

        if (isspace(c))
        {
            i++;
            continue;
        }

        if (isdigit(c))
        {
            string number = "";
            while (i < n && isdigit(infix[i]))
            {
                number += infix[i];
                i++;
            }
            postfix += number;
            postfix += " ";
            continue;
        }

        if (c == '(')
        {
            opStack.push(c);
            i++;
            continue;
        }

        if (c == ')')
        {
            while (!opStack.empty() && opStack.top() != '(')
            {
                postfix += opStack.top();
                postfix += " ";
                opStack.pop();
            }
            if (!opStack.empty())
            {
                opStack.pop();
            }
            i++;
            continue;
        }

        if (isOperator(c))
        {
            while (!opStack.empty() && opStack.top() != '(' &&
                    precedence(opStack.top()) >= precedence(c))
            {
                postfix += opStack.top();
                postfix += " ";
                opStack.pop();
            }
            opStack.push(c);
            i++;
            continue;
        }

        i++;
    }

    while (!opStack.empty())
    {
        postfix += opStack.top();
        postfix += " ";
        opStack.pop();
    }

    return postfix;
}

double evaluatePostfix(const string& postfix)
{
    stack<double> valStack;
    stringstream ss(postfix);
    string token;

    while (ss >> token)
    {
        if (isdigit(token[0]))
        {
            valStack.push(stod(token));
        }
        else if (token.size() == 1 && isOperator(token[0]))
        {
            double b = valStack.top();
            valStack.pop();
            double a = valStack.top();
            valStack.pop();

            double result = 0;
            switch (token[0])
            {
            case '+':
                result = a + b;
                break;
            case '-':
                result = a - b;
                break;
            case '*':
                result = a * b;
                break;
            case '/':
                result = a / b;
                break;
            }
            valStack.push(result);
        }
    }

    return valStack.top();
}

int main()
{
    string infix;

    cout << "Enter an infix expression: ";
    getline(cin, infix);

    string postfix = infixToPostfix(infix);
    cout << "Postfix expression: " << postfix << endl;

    double result = evaluatePostfix(postfix);
    cout << "Evaluated result: " << result << endl;

    return 0;
}
