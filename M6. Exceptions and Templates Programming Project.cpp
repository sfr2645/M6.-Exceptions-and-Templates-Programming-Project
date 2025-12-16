// M6. Exceptions and Templates Programming Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <stdexcept>
#include <vector>
using namespace std;

template <typename T>
class NumberArray {
private:
    T* arr;
    int size;

public:
    NumberArray(int n) : size(n) {
        arr = new T[n];
        for (int i = 0; i < n; i++)
            arr[i] = 0; // initialize array with default value
    }

    ~NumberArray() {
        delete[] arr;
        cout << "Destructor is running" << endl;
    }

    void storeNumber(T value, int index) {
        if (index < 0 || index >= size) {
            throw out_of_range("The index is out of the bounds of the array, number not stored");
        }
        arr[index] = value;
    }

    T retrieveNumber(int index) const {
        if (index < 0 || index >= size) {
            throw out_of_range("The index is out of the bounds of the array, cannot retrieve number");
        }
        return arr[index];
    }

    T highestNum() const {
        T max = arr[0];
        for (int i = 1; i < size; i++)
            if (arr[i] > max) max = arr[i];
        return max;
    }

    T lowestNum() const {
        T min = arr[0];
        for (int i = 1; i < size; i++)
            if (arr[i] < min) min = arr[i];
        return min;
    }

    double averageNum() const {
        double sum = 0;
        for (int i = 0; i < size; i++)
            sum += arr[i];
        return sum / size;
    }

    void printArray() const {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

// Client program
int main() {
    NumberArray<int> intArray(15);
    NumberArray<double> doubleArray(15);

    // Fill arrays with sample data
    int intData[15] = { 62,62,95,19,47,39,27,40,48,13,61,44,45,62,16 };
    double doubleData[15] = { 23.6,88.8,60.4,41.3,53.5,8.1,45.5,75.9,37.1,55.2,72.7,15.5,0.1,21.5,70.1 };

    try {
        for (int i = 0; i < 15; i++) {
            intArray.storeNumber(intData[i], i);
            doubleArray.storeNumber(doubleData[i], i);
        }

        // Test out-of-bounds exception
        intArray.storeNumber(100, 20);
    }
    catch (out_of_range& e) {
        cout << "Integer Array Error: " << e.what() << endl;
    }

    try {
        doubleArray.retrieveNumber(20);
    }
    catch (out_of_range& e) {
        cout << "Double Array Error: " << e.what() << endl;
    }

    // Display array stats
    cout << "Integer Array:" << endl;
    intArray.printArray();
    cout << "Min: " << intArray.lowestNum() << ", Max: " << intArray.highestNum() << ", Avg: " << intArray.averageNum() << endl;

    cout << "Double Array:" << endl;
    doubleArray.printArray();
    cout << "Min: " << doubleArray.lowestNum() << ", Max: " << doubleArray.highestNum() << ", Avg: " << doubleArray.averageNum() << endl;

    return 0;
}
