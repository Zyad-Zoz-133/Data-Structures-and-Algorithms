#include <iostream>
#include <optional>
using namespace std;
template <class t>
class node
{
public:
      t data;
      node *next;
      node()
      {
      }
      node(t d)
      {
            data = d;
            next = nullptr;
      }
};

template <class t>
class Queue
{
private:
      node<t> *front;
      node<t> *rear;
      int s = 0;

public:
      Queue()
      {
            front = rear = nullptr;
      }
      bool isEmpty()
      {
            return front == nullptr;
      }
      void push(t data)
      {
            node<t> *newnode = new node<t>(data);
            s++;
            if (isEmpty())
            {
                  front = rear = newnode;
            }
            else
            {
                  rear->next = newnode;
                  rear = rear->next;
            }
      }
      optional<t> get_front()
      {
            if (isEmpty())
            {
                  return nullopt;
            }
            return front->data;
      }
      optional<t> back()
      {
            if (isEmpty())
            {
                  return nullopt;
            }
            return rear->data;
      }

      optional<t> pop()
      {
            node<t> *temp;
            if (isEmpty())
            {
                  return nullopt;
            }
            if (front == rear)
            {
                  temp = front;
                  front = rear = nullptr;
                  t data = temp->data;
                  delete temp;
                  s--;
                  return data;
            }
            temp = front;
            front = front->next;
            t data = temp->data;
            s--;
            delete temp;
            return data;
      }
      int size()
      {
            return s;
      }
};

int main()
{
      Queue<int> q;
      q.push(10);
      q.push(5);
      q.push(11);
      q.push(9);
      //=================================================
      auto back = q.back();
      if (back.has_value())
            cout << "the Queue rear:" << back.value() << endl;
      else
            cout << "the Queue is Empty\n";
      //=================================================
      auto front = q.get_front();
      if (front.has_value())
            cout << "the Queue front:" << front.value() << endl;
      else
            cout << "the Queue is Empty\n";
      //===================================================
      auto deleted_item = q.pop();
      if (deleted_item.has_value())
            cout << "the deleted item:" << deleted_item.value() << endl;
      else
            cout << "the Queue is Empty\n";
      //===================================================
      if (q.isEmpty())
            cout << "the Queue is empty ." << endl;
      else
            cout << "this Queue has items." << endl;
      //===================================================
      cout << "the Queue size:" << q.size();
}