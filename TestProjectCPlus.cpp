#include <iostream>
double mathmatics(double first, int choice, double second) {
    double ans;
    switch (choice) {
    case 1:
        ans = first + second;
        return ans;
    case 2:
        ans = first - second;
        return ans;
    case 3:
        ans = first * second;
        return ans;
    case 4:
        ans = first / second;
        return ans;
    default:
        return 0;
    }
}
int main()
{
    std::cout << "Welcome to a calculator!\n";
    double firstval = 0, secondval = 0, finalval = 1;
    int operation, carryover=0, cont=1, valid=1;
    while (cont==1) {
        if (carryover == 0) {
            firstval = 0, secondval = 0, finalval = 1;
            operation = 0;
            std::cout << "Please enter a number you would like to enter: ";
            std::cin >> firstval;
            while (!std::cin) {
               std::cout << "Please enter a valid number: ";
               std::cin.clear(); // clear fail flag
               std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
               std::cin >> firstval;
            }
            std::cout << "Please enter what operation you want to do: (1 = addition, 2 = subtraction, 3 = multiplication, 4 = division): ";
            std::cin >> operation;
            while (!std::cin || (operation > 4 || operation < 1)) {
                std::cout << "Please enter a valid number: ";
                std::cin >> operation;
            }
            std::cout << "Please enter the last number you would like to enter: ";
            std::cin >> secondval;
            while (!std::cin) {
                std::cout << "Please enter a valid number: ";
                std::cin >> secondval;
            }
            finalval = mathmatics(firstval, operation, secondval);
            std::cout << "Your answer is: " << finalval << "\n";
            std::cout << "Would you like to continue?(Enter 1 for yes, Enter 0 for no): ";
            std::cin >> cont;
            while (!std::cin || (cont > 1 || cont < 0)) {
                std::cout << "Please enter a valid number: ";
                std::cin >> cont;
            }
            while (cont == 1) {
                std::cout << "Would you like to carry over the result to your next operation? (Enter 1 for yes, Enter 0 for no): ";
                std::cin >> carryover;
                if (!std::cin || (carryover > 1 || carryover < 0)) {
                    std::cout << "Please enter a valid number: ";
                    std::cin >> carryover;
                }
            }
        }
        if (carryover == 1) {
            firstval = finalval, secondval = 0;
            operation = 0;
            std::cout << "Please enter what operation you want to do: (1 = addition, 2 = subtraction, 3 = multiplication, 4 = division): ";
            std::cin >> operation;
            while (!std::cin || (operation > 4 || operation < 1)) {
                std::cout << "Please enter a valid number: ";
                std::cin >> operation;
            }
            std::cout << "Please enter the last number you would like to enter: ";
            std::cin >> secondval;
            while (!std::cin) {
                std::cout << "Please enter a valid number: ";
                std::cin >> secondval;
            }
            finalval = mathmatics(firstval, operation, secondval);
            std::cout << "Your answer is: " << finalval << "\n";
            std::cout << "Would you like to continue?(Enter 1 for yes, Enter 0 for no): ";
            while (!std::cin || (cont > 1 || cont < 0)) {
                std::cout << "Please enter a valid number: ";
                std::cin >> cont;
            }
            std::cin >> cont;
            while (cont == 1) {
                std::cout << "Would you like to carry over the result to your next operation? (Enter 1 for yes, Enter 0 for no): ";
                std::cin >> carryover;
                if (!std::cin || (carryover > 1 || carryover < 0)) {
                    std::cout << "Please enter a valid number: ";
                    std::cin >> carryover;
                }
            }
        }
    }
    std::cout << "Program Terminated. See you later! \n";
    return 0;
}