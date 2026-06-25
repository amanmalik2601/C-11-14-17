#include<iostream>
#include<memory>
#include<string>
#include<cstring>
using namespace std;

template <typename T>
class vec{

    private:
    T *arr;
    int capacity;
    int current;
    public:

    vec(){
        arr = new T[1];
        current = 0;
        capacity=1;
    }

    int size(){
        return current;
    }

    void resize(){
        
        if(current == capacity){
            capacity *= 2;
            T *temp = new T[capacity];

            for(int i = 0; i < current; ++i){
                temp[i] = arr[i];
            }
            delete []arr;
            arr = temp;
        }

        
    }

    void insert(int data){
        if(current == capacity){
            resize();
        }

        

        arr[current++] = data;

        //cout << capacity << " " << current << endl;
    }

    void pop_back(){
        current--;
    }

    int &operator[](int data){
        return arr[data];
    }

    ~vec(){
        delete []arr;
    }

};

int main(){
    
    vec<int>arr;

    arr.insert(1);
    arr.insert(2);
    arr.insert(3);
    arr.insert(4);
    arr.insert(5);

    for(int i = 0;i < arr.size(); ++i){
        cout << arr[i] << " ";
    }

    cout << endl;
    return 0;
    
}