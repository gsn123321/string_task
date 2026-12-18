#include <iostream>
#include <string>
#include <stack>

bool isValid(const std::string& expression)
{
    std::stack<char> s;

    for (int i = 0; i < expression.length(); ++i)
    {
        if (expression[i] == '(' || expression[i] == '[' || expression[i] == '{')
        {
            s.push(expression[i]);
        }
        else if (expression[i] == ')' || expression[i] == ']' || expression[i] == '}')
        {
            if (s.empty())
            {
                return false;
            }

            char top = s.top();

            if (expression[i] == ')' && top != '(')
                return false;

            if (expression[i] == ']' && top != '[')
                return false;

            if (expression[i] == '}' && top != '{')
                return false;

            s.pop();
        }
    }

    if (s.empty())
        return true;

    return false;
}

int main()
{
    std::string expression;

    while (true)
    {
        std::cout << "Enter expression: ";
        std::getline(std::cin, expression);

        if (expression == "exit")
            break;

        if (isValid(expression))
            std::cout << "Korektno\n";
        else
            std::cout << "Pomylka\n";
    }
}
