#include "scanner.cpp"
class parser {
  public:
    parser(std::istream &is, std::ostream &os);
    void parse();

  private:
    scanner input;
    std::ostream &output;
};

std::string simple_declaration();

void parser::parse() {
    while (input.get().kind() != token::no_more) {
        std::string s{simple_declaration()};
    }
}

std::string simple_declaration() { return std::string("not implemented"); }

int main() {
    parser p{std::cin, std::cout};
    p.parse();
    return 0;
}
