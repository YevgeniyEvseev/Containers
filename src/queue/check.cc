#include <initializer_list>
#include <iostream>
#include <queue>

#include "S21_queue.h"

int main() {
  S21::queue<int> que1;
  que1.push(1);
  que1.push(2);
  que1.push(4);

  std::cout << que1.front() << std::endl;
  std::cout << que1.back() << std::endl;

  que1.pop();
  std::cout << que1.front() << std::endl;

  que1.pop();
  std::cout << que1.front() << std::endl;

  S21::queue<int> q_n;
  q_n.size();
  q_n.empty();

  S21::queue<double> q_d{1.1, 1.2, 1.3};
  std::cout << q_d.size() << std::endl;
  std::cout << q_d.front() << std::endl;
  std::cout << q_d.back() << std::endl;

  S21::queue<int> q{10, 20, 30};

  q.size();
  q.front();
  q.back();

  S21::queue<int> q_1{1, 2, 3, 4, 5};
  S21::queue<int> q_c1(q_1);

  std::cout << q_c1.size() << std::endl;
  std::cout << q_c1.front() << std::endl;
  while (!q_c1.empty()) {
    std::cout << q_c1.front() << std::endl; /* code */
    q_c1.pop();
  }
}