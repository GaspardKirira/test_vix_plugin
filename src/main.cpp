#include <iostream>
#include <string_view>

int main(int argc, char* argv[])
{
  if (argc > 1 && std::string_view(argv[1]) == "--help")
  {
    std::cout << "Usage: vix hello [name]\n";
    return 0;
  }

  const std::string_view name = argc > 1 ? argv[1] : "world";

  std::cout << "Hello, " << name << "!\n";

  return 0;
}
