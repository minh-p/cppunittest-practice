#include "scanner.cpp"
#include <iostream>
int main() {
    std::cout << "Test: scan empty input";

    // t's initialization ommitted
    // Again, not runnable!
    if (t.kind() == token::no_more) {
        // Expecting pass!
        std::cout << "success \n";
    }

    // t token from an non-empty input stream
    if (t.kind() != token::no_more) {
        // Expecting pass!
        std::cout << "success \n";
    }
    return 0;
}
