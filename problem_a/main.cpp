#include <print>

int main() {
  for (char c : "abcdef") {
    if (c != 0) {
      std::print("Problem {} solved successfully!\n", c);
    } else {
      std::print("Nuh, you haven't nailed it.\n");
    }
  }
}
