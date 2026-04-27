#include <iostream>
using namespace std;


template<typename T>
struct Node{
    T value;
    Node<T> *prev;
    Node(T val, Node<T>* p =nullptr) : value(val), prev(p){}
};
template<typename T>
struct ReverseIterator{
   private:
    Node<T>* current;
   public:
    ReverseIterator(Node<T>* node): current(node) {}
    bool hasPrev(){
        return current!=nullptr;
    }
    T get(){
        return current ->value;
    }
    void prev(){
        if (current !=nullptr){
            current=current->prev;
        }
    }
};
template<typename T>
Node<T>* addNote(Node<T>* current, T newvalue){
    return new Node<T>(newvalue,current);
}
int main(){
    Node<int>* history=new Node<int>(1);
    history=addNote(history,2);
    history=addNote(history,3);
    ReverseIterator<int> it(history);
    while (it.hasPrev()){
        cout<<it.get()<<endl;
        it.prev();
    }
    return 0;
}