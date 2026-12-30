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
    Node<T>* tmp = new Node<T>;
    tmp->data = value;
    tmp->Next = nullptr;
    if (head == nullptr) {
      head = tmp;
      tail = nullptr;
    }
    if (tail != nullptr) {
      tail->Next = tmp;
    }
    tmp->Prev = tail;
    tail = tmp;
  }

 public:
  queue() : head(nullptr), tail(nullptr) {}
  queue(std::initializer_list<value_type> const& items)
      : head(nullptr), tail(nullptr) {
    size_t count = 0;
    for (auto item : items) {
      create_node(item);
    }
  }
  queue(const queue& q) : head(nullptr), tail(nullptr) {
    Node<T>* tmp = q.head;
    while (tmp != nullptr) {
      create_node(tmp->data);
      tmp = tmp->Next;
    }
  }
  queue(queue&& q) {
    tail = q.tail;
    head = q.head;
  }
  ~queue() {
    Node<T>* tmp = head;
    while (tmp != nullptr) {
      tmp = tmp->Next;
      delete head;
      head = tmp;
    }
  }
  queue& operator=(const queue& q) {
    if (q == *this) {
      return *this;
    }
  }
  queue& operator=(queue&& q) {
    if (tail == q.tail && head == q.head) return *this;
    tail = q.tail;
    head = q.head;
    return *this;
  }

  const_reference front() const { return head->data; }
  const_reference back() const { return tail->data; }

  bool empty() { return head == nullptr; }

  size_type size() {
    size_type count = 0;
    Node<T>* tmp = head;
    while (tmp != nullptr) {
      count++;
      tmp = tmp->Next;
    }
    return count;
  }

  void push(const_reference value) { create_node(value); }
  void pop() {
    Node<T>* tmp = head->Next;
    if (tmp != nullptr) tmp->Prev = nullptr;
    delete head;
    head = tmp;
  }
  void swap(queue& other) {
    Node<T>* tmp = head;
    head = other.head;
    other.head = tmp;
    tmp = tail;
    tail = other.tail;
    other.tail = tmp;
  }

  template <typename... Args>
  void insert_many_back(Args&&... args) {
    value_type arr[] = {args...};
    size_t count = sizeof(arr) / sizeof(value_type);
    int i = 0;
    if (empty()) {
      create_node(arr[i++]);
    }
    for (; i < count; i++) {
      create_node(arr[i]);
    }
  }
};

}  // namespace S21