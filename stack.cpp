#include"stack.h"

Stack::Stack(){
    this->capacity =1;
    this->size = 0 ;
    this->arr = new int[this->capacity];
}

Stack::Stack(int capacity){
    this->capacity = capacity;
    this->size = 0;
    this->arr = new int[this->capacity];
}

Stack::Stack(const Stack& other){
    this->capacity = other.capacity;
    this->size = other.size;
    this->arr = new int[this->capacity];
    for(int i=0;i<other.size;i++){
        this->arr[i] = other.arr[i];
    }
}

Stack::~Stack(){
    delete[] this->arr;
}

Stack::Stack(Stack&& other){  
    this->capacity = other.capacity;
    this->size = other.size;
    this->arr = other.arr;          
    other.arr = nullptr;          
    other.capacity = 0;
    other.size = 0;
}

int Stack::getSize(){
    return this->size;
}

bool Stack::isEmpty(){
    if(this->size > 0){
        return false;
    }else{
        return true;
    }
}

void Stack::clear(){
    for(int i=0;i<this->size;i++){
        this->arr[i]=0;
    }
    this->size = 0;
}

void Stack::push(const int num){
    if(this->size == this->capacity){
        cout << "Cannot add more elements in the stack"<<endl;
        return;
    }
    this->arr[this->size] = num;
    this->size++;
    return;
}

void Stack::pop(){
    if(this->size == 0){
        cout << "There are no elements in the stack"<<endl;
        return;
    }
    this->arr[this->size - 1] = 0;
    this->size--;
    return;
}

int Stack::top(){
    if(this->size == 0){
         cout << "There are no elements in the stack"<<endl;
         return 0;
    }
    return this->arr[this->size - 1];
}

Stack& Stack::operator+(const int num){
    this->push(num);
    return *this;
}

Stack& Stack::operator=(const Stack& other){
    if(this == &other){  
        return *this;
    }
    if(this->arr != NULL){
        delete[] this->arr;
    }
    this->capacity = other.capacity;
    this->size = other.size;
    this->arr = new int[this->capacity];
    for(int i=0;i<this->size;i++){
        this->arr[i] = other.arr[i];
    }
    return *this;
}

Stack& Stack::operator=(Stack&& other){
    if(this == &other){
        return *this;
    }
    delete[] this->arr;
    this->capacity = other.capacity;
    this->size = other.size;
    this->arr = other.arr;          
    other.arr = nullptr;          
    other.capacity = 0;
    other.size = 0;
    return *this;
}

ostream& operator<<(ostream& out , Stack& stack){
    for(int i = stack.size - 1 ; i>=0 ;i--){
        out << stack.arr[i] << " ";
    }
    return out;
}

istream& operator>>(istream& in , Stack& stack){
    int num=0;
    in>>num;
    stack.push(num);
    return in;
}

bool Stack::operator==(const Stack& other){
    if(this->size != other.size){
        return false;
    }

    for(int i=0;i<this->size ;i++){
        if(this->arr[i] != other.arr[i]){
            return false;
        }
    }
    return true;
}

bool Stack::operator!=(const Stack& other){
    return !(*this==other);
}

