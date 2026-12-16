#include <iostream>
#include <sstream>
#include <string>
#include "Calculator.h"

int main()
{
    std::cout << "Calculator Console Application\n\n"
              << "Enter an expression such as 12.5 * 2. Type q to quit.\n";

    Calculator calculator;
    std::string line;
    while (std::getline(std::cin, line))
    {
        if (line == "q" || line == "Q")
        {
            break;
        }

        std::istringstream expression(line);
        double left = 0.0;
        double right = 0.0;
        char operation = '\0';
        char extra = '\0';
        if (!(expression >> left >> operation >> right) || expression >> extra)
        {
            std::cout << "Enter an expression in the form a + b.\n";
            continue;
        }
        if (operation != '+' && operation != '-' && operation != '*' && operation != '/')
        {
            std::cout << "Supported operations are +, -, *, and /.\n";
            continue;
        }
        if (operation == '/' && right == 0)
        {
            std::cout << "Math error: Attempted to divide by zero!\n";
            continue;
        }
        std::cout << "Result of " << left << ' ' << operation << ' ' << right << " is: "
                  << calculator.Calculate(left, operation, right) << '\n';
    }

    return 0;
}
