#pragma once
#include <iostream>
#include <stdexcept>

using namespace std;

class Array {
public:
    typedef unsigned int  UINT;
    typedef double        value_type;
    typedef double* iterator;
    typedef const double* const_iterator;
    typedef double& reference;
    typedef const double& const_reference;
    typedef std::size_t   size_type;

private:
    static const size_type minsize = 10;
    size_type Size;
    size_type Count;
    size_type First;
    value_type* elems;

public:
    Array(const size_type& n = minsize);
    Array(const Array&);
    ~Array();

    // Додані методи
    void push_back(const value_type& v);
    void pop_back();
    void assign(const value_type& v);
    void resize(size_type newsize);

    iterator begin() { return elems; }
    iterator end() { return elems + Count; }

    size_type size() const { return Count; }
    size_type capacity() const { return Size; }

    reference operator[](size_type index);
    const_reference operator[](size_type index) const;

    friend ostream& operator<<(ostream& out, const Array& a);
};