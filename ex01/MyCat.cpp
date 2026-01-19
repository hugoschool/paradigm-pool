#include <fstream>
#include <iostream>

// TODO: binary files add a ending newline

bool read_file(char *filename)
{
    std::string line;
    std::ifstream file;

    file.open(filename);
    if (!file.is_open()) {
        return false;
    }
    while (std::getline(file, line)) {
        std::cout << line << std::endl;
    }
    file.close();
    return true;
}

int main(int argc, char **argv)
{
    std::string line;
    int return_value = 0;

    if (argc == 1) {
        while (std::getline(std::cin, line)) {
            std::cout << line << std::endl;
        }
        return 0;
    }

    for (int i = 1; i < argc; i++) {
        if (!read_file(argv[i])) {
            std::cerr << "MyCat: " << argv[i] << ": No such file or directory" << std::endl;
            return_value = 84;
        }
    }
    return return_value;
}
