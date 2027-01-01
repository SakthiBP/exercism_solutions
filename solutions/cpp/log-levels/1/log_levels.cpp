#include <string>

namespace log_line {
std::string message(std::string line) {
    // return the message
    int point = line.find(":") + 2;
    return line.substr(point);
}
std::string log_level(std::string line) {
    // return the log level
    int init = line.find("[");
    int fini = line.find("]");
    return line.substr(init+1, fini - init - 1);
}

std::string reformat(std::string line) {
    // return the reformatted message
    return message(line) + " " + "(" + log_level(line) + ")";
}
}  // namespace log_line
