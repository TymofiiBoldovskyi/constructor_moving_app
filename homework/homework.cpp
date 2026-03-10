
#include <iostream>
using namespace std;

template<class T>
class Vector {
private:
    T* arr;
    int size;
public:
    Vector<T> sort();
    static Vector<T> sort(Vector <T> vector);

    ~Vector() {
        if (arr != nullptr) {
            delete[] arr;
        }
    }
    
    void boubble_sort() {
        for (size_t i = 0; i < size; i++)
        {
            for (size_t j = size - 1; j > i; j--)
            {
                if (arr[i] > arr[j]) {
                    T temp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = temp;
                }
            }
        }
    }
};

int main()
{
    Vector<int> arr;
    arr.boubble_sort();
    return 0;
}
