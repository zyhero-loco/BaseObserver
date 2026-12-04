#pragma once
#include <cmath>
#include <string>
double log(double x, double base) { return std::log(x) / std::log(base); } //obtains the logrithmic value of x using any base 
//Obtaians the string of any base using 0-9 for numbers below 10, and captial letters for numbers above and equal to 10
std::string toBaseString(unsigned int val, double base) {
    std::string binary_str;
    for (unsigned int i = static_cast<unsigned int>(floor(log(val, base)) + 1); i > 0; i--) {
        unsigned int step = val / std::pow(base, i - 1);
        binary_str += static_cast<char>(step + 48 + ((base >= 10 && step >= 10) ? 7 : 0));
        val -= (step > 0) ? step*std::pow(base, i - 1) : 0;
        //std::cout << '\n' << step << ":" << std::pow(base, i - 1) << ":" << val << '\n'; //debug
    }
    return binary_str;
}
