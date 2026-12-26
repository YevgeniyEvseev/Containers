#include <initializer_list>
#include <iostream>
#include <queue>

int main() {
  std::queue<int> que1;
  que1.push(1);
  que1.push(2);
  que1.push(4);
  
  std::cout<<que1.back();
}