// Copyright (c) Year Fred All rights reserved.
// .
// Created by: Fred
// Date: Feb 18 2008
// Calculates and displays the result of an operation.

#include<iostream>
#include<string>


float calculate(char sign, float first_number, float second_number) {
    float result = 0.00f;
    if (sign == '+') {
        result = first_number + second_number;
    } else if (sign == '-') {
        result = first_number - second_number;
    } else if (sign == '*') {
        result = first_number * second_number;
    } else if (sign == '/') {
        result = first_number / second_number;
    } else if (sign == '%') {
        if (first_number != static_cast<int> (first_number) ||
           second_number != static_cast<int> (second_number)) {
            std::cout << "You cannot calculate the"
                       << "mod of decimals";
            return -1;
        } else {
            result = static_cast<int>(first_number) %
                     static_cast<int>(second_number);
        }
    } else {
        return -1;
    }
    return result;
}
int main() {
    float first_number_float;
    float second_number_float;
    std::string first_number_str;
    std::string second_number_str;
    float result;
    char user_sign;
    std::cout<< " This program performs calculations between two numbers.";
    std::cout << "Enter the sign (+, -, /, %, *):";
    std::cin >> user_sign;
    std::cout << "Enter the first number :";
    std::cin >> first_number_str;
    std::cout << "Enter the second number :";
    std::cin >> second_number_str;
    try {
        first_number_float = std::stof(first_number_str);
        second_number_float = std::stof(second_number_str);
        result = calculate(user_sign, first_number_float, second_number_float);
        if (result == -1 && (user_sign != '+' && user_sign != '-' && user_sign
            != '*' && user_sign != '/' && user_sign != '%')) {
            std::cout << "Please, enter a valid sign";
        } else if (result == -1 && user_sign == '%') {
        } else {
                std::cout << "The result of the operation "
                          << first_number_float << " "
                          << user_sign << " " << second_number_float
                          << " = " << result;
            }
    } catch (std::invalid_argument) {
        std::cout << "One of your number is not a valid one";
    }
}
