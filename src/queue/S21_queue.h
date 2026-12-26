#include <initializer_list>
#include <iostream>
#include <utility>

#include "../iterator/S21_iterators.h"
namespace S21 {

template <typename T>
class queue {
 public:
  using value_type = T;
  using reference = T&;
  using const_reference = const T&;
  using size_type = size_t;

 private:
  Node<T>* head;
  Node<T>* tail;

  void create_node(value_type value) {
    Node<T> tmp = new Node<T>;
    tmp.data = value;
    tmp.Next = nullptr;
    if (head == nullptr) {
      head = tmp;
      tail = nullptr;
    }
    if (tail != nullptr) {
      tail->Next = tmp;
    }
    tmp.Prev = tail;
    tail = tmp;
  }

 public:
  queue() : head(nullptr), tail(nullptr) {}
  queue(std::initializer_list<value_type> const& items) {
    size_t count = 0;
    for (auto item : items) {
      create_node(item);
    }
  }
  queue(const queue& q) {
    Node<T>* tmp = q.head;
    while (tmp != nullptr) {
      create_node(tmp->data);
      tmp = tmp->Next;
    }
  }
  queue(queue&& q) {
    tail=q.tail;
    head=q.head;
  }
  ~queue() {}
  queue& operator=(const queue& q) {
    if (q == *this) {
      return *this;
    }
  }
  queue& operator=(queue&& q) {

  }

  const_reference front() {}
  const_reference back() {}

  bool empty() { return head == nullptr; }
  size_type size() {
    size_type count = 0;
    Node<T>* tmp = head;
    while (tmp != nullptr) {
      count++;
      tmp = tmp->Next;
    }
  }

  void push(const_reference value) {}
  void pop() {}
  void swap(queue& other) {}
};

}  // namespace S21