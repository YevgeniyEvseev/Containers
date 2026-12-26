namespace S21 {
template <typename T>
struct Node {
  T data;
  Node* Next;
  Node* Prev;

  Node(T* d, Node* n = nullptr, Node* p = nullptr)
      : data(d), Next(n), Prev(p) {}
  Node* operator++() {
    Next = Next->Next;
    return this;
  }
  Node* operator--() { Prev = Prev->Prev; }
};

template <typename T>
class Iterator {
 public:
  Iterator(T* d, Node* n = nullptr, Node* p = nullptr) {
    iter.data = d;
    iter.Next = n;
    iter.Prev = p;
  }
  Iterator& operator++() {
    iter++;
    return this;
  }
  Iterator& operator--() {
    iter--;
    return this;
  }
  T& operator*() { return iter->data; }
  bool operator==(const Iterator& data) const { return iter == data.iter; }
  bool operator!=(const Iterator& data) const { return iter != data.iter; }

 private:
  Node* iter;
};

template <typename T>
class Const_Iterator {
 public:
  Iterator(T* d, Node* n = nullptr, Node* p = nullptr) {
    iter.data = d;
    iter.Next = n;
    iter.Prev = p;
  }
  Iterator& operator++() {
    iter = iter->Next;
    return *this;
  }
  Iterator& operator--() {
    iter = iter->Prev;
    return this;
  }
  T& operator*() { return iter->data; }

 private:
  const Node* iter;
};

}  // namespace S21