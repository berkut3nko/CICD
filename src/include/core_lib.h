#pragma once

#include <string>

namespace cicd {

/**
 * @brief Provides a simple greeting message.
 * @return A std::string "Hello from CICD Core Lib!".
 */
std::string get_greeting();

/**
 * @brief Adds two integers.
 * @param a The first integer.
 * @param b The second integer.
 * @return The sum of a and b.
 */
int add(int a, int b);

} // namespace cicd