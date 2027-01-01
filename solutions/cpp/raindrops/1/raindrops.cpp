#include "raindrops.h"

namespace raindrops {
    std::string convert(int number) {
        std::string result;
        if (number%3 == 0) {
            result = result + "Pling";
        }
        if (number%5 == 0) {
            result = result + "Plang";
        }
        if (number%7 == 0) {
            result = result + "Plong";
        }
        if(result.empty()) {
            return std::to_string(number);
        }
        return result;
    }

// TODO: add your solution here

}  // namespace raindrops
