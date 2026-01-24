#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <iostream>

template<typename T>
class Array{
    private:
        T *array;
        unsigned int _size;

        void copyarr(T *a, T *b, unsigned int l){
            for (unsigned int i = 0; i < l; i++)
                a[i] = b[i];
        }
    public:

        class OutOfBoundsAccess : public std::exception{
        public:
            const char *what() const throw() {
                return "index out of bounds!\n";
            }
        };

        Array(){
            array = NULL;
            _size = 0;
        }

        Array(unsigned int u){
            array = new T[u];
            _size = u;
        }
        
        Array(const Array &a){
            _size = a._size;
            array = new T[_size];
            if (_size > 0)
                copyarr(array, a.array, _size);
        }

        ~Array()
        {
            if (array)
                delete[] array;
        }

        Array &operator=(const Array &a){
            delete[] array;
            _size = a._size;
            array = new T[_size];
            if (_size > 0)
                copyarr(array, a.array, _size);
            return *this;
        }

        T &operator[](const unsigned int index){
            if (index >= _size)
                throw OutOfBoundsAccess();
            return (array[index]);
        }

        unsigned int size() const{
            return _size;
        }
};

#endif