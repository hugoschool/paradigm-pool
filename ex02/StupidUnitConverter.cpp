#include <iostream>
#include <iomanip>
#include <sstream>
#include <string>

#define PADDING 16

void celsius_to_fahrenheit(double celsius)
{
    double fahrenheit = (celsius * (9.0f / 5.0f)) + 32.0f;

    std::cout << std::setw(PADDING) << fahrenheit << std::setw(PADDING) << "Fahrenheit" << std::endl;
}

void fahrenheit_to_celsius(double fahrenheit)
{
    double celsius = 5.0f / 9.0f * (fahrenheit - 32.0f);

    std::cout << std::setw(PADDING) << celsius << std::setw(PADDING) << "Celsius" << std::endl;
}

int main(void)
{
    std::string line;
    double nb;
    std::string nb_str;
    std::string symbol;

    // wow this is horrible
    // use vector instead?
    while (std::getline(std::cin, line)) {
        std::stringstream ss(line);
        std::string token;
        int i = 0;

        while (std::getline(ss, token, ' ')) {
            if (token.size() == 0) {
                continue;
            }

            if (i >= 2) {
                i++;
                break;
            }
            switch (i) {
                case 0:
                    nb_str = token;
                    break;
                case 1:
                    symbol = token;
                    break;
                default:
                    break;
            }
            i++;
        }

        if (i != 2)
            continue;

        std::istringstream nb_ss(nb_str);
        nb_ss >> nb;

        if (nb_ss.fail()) {
            continue;
        }

        std::cout.precision(3);
        std::cout.setf(std::ios::fixed, std::ios::floatfield);

        if (symbol == "Celsius") {
            celsius_to_fahrenheit(nb);
        } else if (symbol == "Fahrenheit") {
            fahrenheit_to_celsius(nb);
        } else {
            continue;
        }
    }
    return 0;
}
