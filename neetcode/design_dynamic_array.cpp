#include <stdio.h> 

// design a resizable array, it's like a vector in C++ or ArrayList in Java 

// given 
class DynamicArray {

private: 
    int* arr; 
    int capacity; 
    int length; 

public:

    /// @brief will innitialize an empty array with capacity of 'capacity', where 'capacity' > 0 
    /// @param capacity 
    DynamicArray(int capacity) {

        this->capacity = capacity; 
        this->length = 0; 
        this->arr = new int[capacity];
         
    }

    /// @brief get index i
    /// @param i specified index
    /// @return the element at index i
    int get(int i) {
        return arr[i]; 
    }

    /// @brief set index i to int n
    /// @param i index
    /// @param n value
    void set(int i, int n) {
        arr[i] = n; 
    }

    /// @brief add new element of value n on the end of the array
    /// @param n 
    void pushback(int n) {
        
        int room = capacity - length; 
        if (room <= 0)
            resize(); 
 
        arr[length] = n; // go to last added element + 1 and add new item there 
        length++; // update length

    }

    /// @brief remove the last element (it's still there in mem but gets ignored, will be overwritten by next pushback eventually)
    /// @return element that was last
    int popback() {
        int last = arr[length - 1]; 
        length--;
        return last;
    }

    void resize() {
        capacity *= 2; // double cap 

        // two parts laid out like they actually are written below
        // store address = make new array with new cap 
        int* newArr = new int[capacity]; 

        for (int i = 0; i < length; i++) {
            newArr[i] = arr[i]; 
        }

        // free the old mem
        delete[] arr; 

        arr = newArr;
        
    }

    int getSize() {
        return length; 
    }

    int getCapacity() {
        return capacity;
    }
};


int main() {

    DynamicArray a(2); 
    printf("new array:       size %d (want 0), capacity %d (want 2)\n", a.getSize(), a.getCapacity());

    a.pushback(10); 
    a.pushback(20); 
    printf("pushed 2:        size %d (want 2), capacity %d (want 2)\n", a.getSize(), a.getCapacity());

    // array is full, so this push has to resize 
    a.pushback(30); 
    printf("pushed 1 more:   size %d (want 3), capacity %d (want 4)\n", a.getSize(), a.getCapacity());
    printf("after resize:    %d %d %d (want 10 20 30)\n", a.get(0), a.get(1), a.get(2));

    a.set(1, 99); 
    printf("set(1, 99):      %d (want 99)\n", a.get(1));

    int popped = a.popback(); 
    printf("popback:         %d (want 30), size %d (want 2)\n", popped, a.getSize());

    // should overwrite the leftover 30 
    a.pushback(40); 
    printf("push after pop:  %d (want 40), size %d (want 3)\n", a.get(2), a.getSize());

    return 0; 
}