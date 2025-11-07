#include "core_lib.h"

namespace cicd {

std::string get_greeting() {
    return "Hello from CICD Core Lib!";
}

int add(int a, int b) {
    return a + b;
}

} // namespace cicd