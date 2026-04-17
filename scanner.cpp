#include <iostream>
#include <string>
class token {
  public:
    enum category { type_keyword, star, identifier, seimcolon, no_more };
    token(token const &) = default;
    token &operator=(token const &) = default;
    std::string text() const;
    category kind() const;

  private:
    friend class scanner;
    token();
    token(category c, std::string const &);
    std::string the_text;
    category the_kind;
};

class scanner {
  public:
    explicit scanner(std::istream);
    token get();
    token current() const;
};
