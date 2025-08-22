//*****************************************************************************
//Aaron Scott
//CSCI 340
//
//I certify that this is my own work, and where applicable an extension of the 
//starter code for the assignment.
//
//*****************************************************************************

#ifndef DYNAMICARRAY_H
#define DYNAMICARRAY_H
#include <cstddef>
#include <string>

using namespace std;

template <typename T>
class DynamicArray 
{
	private:
		T* data;
		size_t capacity;
		size_t size;

		void changeCapacity(size_t newCapacity);

	public:
		explicit DynamicArray();
		explicit DynamicArray(const int length, const int value);
		explicit DynamicArray(const string& value);
		~DynamicArray();

		void push_back(const T& value);
		void pop_back();
		size_t get_size() const;
		size_t get_capacity() const;
		void clear();
		float average() const;
		void print() const;
		void swap(size_t index1, size_t index2);
		void insert(size_t index, const T& value);
		void selection_sort();
		void bubble_sort();
		void insertion_sort();

		T& operator[](size_t index);
		DynamicArray<T>& operator=(const DynamicArray<T>* other);
};

#endif
