#include "test.h"
#include <cstdlib>
#include <ctime>

int main(int argc, char** argv) {
  std::srand(std::time(nullptr));

  test_1();
  test_2();
  test_3();
  test_4();
  test_5();
  return 0;
}
