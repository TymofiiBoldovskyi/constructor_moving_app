#include <iostream>
using namespace std;

template<class T>
class Array {
private:
    T* arr;
    int size;
public:
    Array() : arr{ nullptr }, size{ 0 } {
        cout << "Constructor defualt: " << this << endl;
    }
    Array(const Array& other) {
        size = other.size;
        arr = new int[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
        cout << "Constructor copy: " << this << endl;
    }
    Array(Array&& other) {
        if (other.arr != nullptr) {
            arr = other.arr;
        }
        other.arr = nullptr;
        size = other.size;
        cout << "Constructor moving: " << this << endl;
    }
    void add(T item) {
        T* temp = new T[size];
        for (size_t i = 0; i < size; i++)
        {
            temp[i] = arr[i];
        }
        delete[] arr;
        arr = new T[size + 1];
        for (size_t i = 0; i < size; i++)
        {
            arr[i] = temp[i];
        }
        arr[size++] = item;
    }
    void print_arr() {
        for (size_t i = 0; i < size; i++)
        {
            cout << arr[i] << "\t";
        }
        cout << endl;
    }
    Array& operator= (const Array& other) {
        size = other.size;
        arr = new int[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
        cout << "Operator copy: " << this << endl;
        return *this;
    }
    Array& operator= (Array&& other) {
        if (other.arr != nullptr) {
            arr = other.arr;
        }
        other.arr = nullptr;
        size = other.size;
        cout << "Operator moving: " << this << endl;
        return *this;
    }
    T& operator[] (int index) {
        if (index >= 0 && index < size) {
            return arr[index];
        }
        throw new exception("Out of range ...");
    }
    ~Array() {
        if (arr != nullptr) {
            delete[] arr;
        }
    }
    //methods
    void reverse() {
        for (size_t i = size - 1, j = 0; i > j; i--, j++)
        {
            T temp = arr[j];
            arr[j] = arr[i];
            arr[i] = temp;
        }
    }
    void max() {
        string type = typeid(T).name();
        if (type == "int") {
            int max = arr[0];
            for (size_t i = 0; i < size; i++)
            {
                if (max < arr[i]) max = arr[i];
            }
            cout << "Max: " << max << endl;
        }
        else {
            throw new exception("Error type ...");
        }
    }
    void min() {
        string type = typeid(T).name();
        if (type == "int") {
            int min = arr[0];
            for (size_t i = 0; i < size; i++)
            {
                if (min > arr[i]) min = arr[i];
            }
            cout << "Min: " << min << endl;
        }
        else {
            throw new exception("Error type ...");
        }
    }
    void sum() {
        string type = typeid(T).name();
        if (type == "int") {
            int sum = 0;
            for (size_t i = 0; i < size; i++)
            {
                sum += arr[i];
            }
            cout << "Sum: " << sum << endl;
        }
        else {
            throw new exception("Error type ...");
        }
    }
    void avg() {
        string type = typeid(T).name();
        if (type == "int") {
            int sum = 0;
            for (size_t i = 0; i < size; i++)
            {
                sum += arr[i];
            }
            cout << "Avg: " << ((double)sum / (double)size) << endl;
        }
        else {
            throw new exception("Error type ...");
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
    void count_equals_elements() {
        //Вивести всі однакові елементи, які повторюються
    }
    void remove(int index) {//1
        if (index < 0 || index >= size) {
            cout << "Invalid index..";
            return;
        }
    }
    void insert(int index, T value) {//2
        for (size_t i = 0; i < size; i++)
        {
            if( value +>  )
        }
    }
    int find(T value) {//3
        for (size_t i = 0; i < size; i++)
        {
            if (arr[i] == value) {
                return i;
            }
        }
        return -1;
    }
    //4
    int count(T value) {
        int counter = 0;

        for (int i = 0; i < size; i++) {
            if (data[i] == value) {
                counter++;
            }
        }

        return counter;
    }
    //6
    void merge(Array<T>& other) {
        for (size_t i = 0; i < size; i++)
        {
            Array += other;
        }
    }
};

// 1. Реалізувати метод remove(int index)
// Видалити елемент за індексом.
// Масив повинен зменшитись на 1 елемент.
// Не можна використовувати std::vector.

// 2. Реалізувати метод insert(int index, T value)
// Вставити новий елемент у задану позицію.
// Всі елементи праворуч повинні зсунутись.

// 3. Реалізувати метод find(T value)
// Повернути індекс першого знайденого елемента.
// Якщо елемент не знайдено — повернути -1.

// 4. Реалізувати метод count(T value)
// Порахувати скільки разів зустрічається значення.

// 5. Реалізувати метод unique()
// Видалити всі дублікати елементів.
// У масиві повинні залишитися тільки унікальні значення.

// 6. Реалізувати метод merge(Array<T>& other)
// Об'єднати два масиви в один.

// 7. Реалізувати метод intersect(Array<T>& other)
// Повернути масив елементів, які є в обох масивах.

// 8. Реалізувати метод difference(Array<T>& other)
// Повернути елементи які є в першому масиві,
// але відсутні у другому.

// 9. Реалізувати метод rotate_left(int k)
// Зсунути всі елементи масиву вліво на k позицій.

// 10. Реалізувати метод rotate_right(int k)
// Зсунути всі елементи масиву вправо на k позицій.

// 11. Реалізувати метод median()
// Знайти медіану масиву.

// 12. Реалізувати метод mode()
// Знайти елемент який зустрічається найчастіше.

// 13. Реалізувати метод is_sorted()
// Перевірити чи відсортований масив.

// 14. Реалізувати метод binary_search(T value)
// Виконати бінарний пошук (масив повинен бути відсортований).

// 15. Реалізувати метод shuffle()
// Перемішати елементи масиву випадковим чином.

// 16. Реалізувати метод prefix_sum()
// Замінити кожен елемент сумою всіх попередніх.

// 17. Реалізувати метод subarray(int start, int end)
// Повернути новий масив з елементів діапазону.

// 18. Реалізувати метод equals(Array<T>& other)
// Перевірити чи два масиви однакові.

// 19. Реалізувати оператор +
// Об'єднання двох масивів.

// 20. Реалізувати оператор ==
// Порівняння двох масивів.

// 21. Реалізувати оператор <<
// Вивід масиву через cout.

// 22. Реалізувати метод clear()
// Очистити масив.

// 23. Реалізувати метод capacity()
// Повернути розмір виділеної пам'яті.

// 24. Реалізувати метод resize(int newSize)
// Змінити розмір масиву.

// 25. Реалізувати метод map()
// Застосувати функцію до кожного елемента.

// 26. Реалізувати метод filter()
// Повернути масив елементів які задовольняють умову.

// 27. Реалізувати метод reduce()
// Звести масив до одного значення.

// 28. Реалізувати сортування quick sort.

// 29. Реалізувати сортування merge sort.

// 30. Реалізувати сортування insertion sort.

int main()
{
    Array<int> arr;
    arr.add(3);
    arr.add(4);
    arr.add(7);
    arr.add(0);
    arr.add(10);
    arr.boubble_sort();
    arr.print_arr();
    arr.remove(2);
    arr.find(1);


    return 0;
}