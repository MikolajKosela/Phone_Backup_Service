#include <qlist.h>

#include <iostream>

#include "include/adb.hpp"

int main() {

  auto test = runAdbCommand({"devices"});
  if (!test) {
    std::cout << "Błąd\n";
  } else {
    std::cout << *test;
  }
  return 0;
}