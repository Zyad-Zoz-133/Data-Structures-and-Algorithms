#include <iostream>
#include <optional>
using namespace std;
template <class t>
class node
{
public:
      t data;
      node *prev;
      node()
      {
            prev = nullptr;
      };
      node(t data)
      {
            this->data = data;
            prev = nullptr;
      }
};

template <class t>
class stack
{
      node<t> *top;
      int size = 0;

public:
      stack() { top = nullptr; }

      void push(t data)
      {
            node<t> *newNode = new node<t>(data);
            if (is_empty())
            {
                  top = newNode;
                  top->prev = nullptr;
            }
            else
            {
                  newNode->prev = top;
                  top = newNode;
            }
            size++;
      }

      void pop()
      {
            if (is_empty())
            {
                  cout << "the stack is empty" << endl;
            }
            else
            {
                  node<t> *temp = top;
                  top = top->prev;
                  delete temp;
                  size--;
            }
      }

      int get_size()
      {
            return size;
      }

      bool is_empty()
      {
            return size == 0;
      }

      optional<t> get_top()
      {
            if (is_empty())
            {
                  cout << "the stack is empty" << endl;
                  return nullopt;
            }
            return top->data;
      }
};

int main()
{
      stack<int> s1;
      s1.push(15);
      s1.push(100);
      s1.push(50);
      s1.push(10);
      auto top = s1.get_top();
      cout << "the top element is : " << *top << endl;
      s1.pop();
      s1.push(80);
      auto top2 = s1.get_top();
      cout << "the top element is : " << *top2 << endl;
}