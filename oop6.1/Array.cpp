#include "Array.h"
#include <algorithm>

Array::Array(const size_type& n) {
    First = 0;
    Count = Size = n;
    elems = new value_type[Size];
    for (UINT i = 0; i < Size; i++) elems[i] = 0;
}

Array::Array(const Array& t) : Size(t.Size), Count(t.Count), First(t.First) {
    elems = new value_type[Size];
    for (UINT i = 0; i < Size; ++i) elems[i] = t.elems[i];
}

Array::~Array() { delete[] elems; }

void Array::push_back(const value_type& v) {
    if (Count == Size) resize(Size * 2);
    elems[Count++] = v;
}

void Array::pop_back() { if (Count > 0) Count--; }

void Array::assign(const value_type& v) {
    for (size_type i = 0; i < Count; ++i) elems[i] = v;
}

void Array::resize(size_type newsize) {
    if (newsize > Size) {
        value_type* data = new value_type[newsize];
        for (size_type i = 0; i < Count; ++i) data[i] = elems[i];
        delete[] elems;
        elems = data;
        Size = newsize;
    }
}

Array::reference Array::operator[](size_type index) {
    return elems[index]; // Спрощено для прикладу
}

ostream& operator<<(ostream& out, const Array& a) {
    for (size_t i = 0; i < a.Count; i++) out << a.elems[i] << " ";
    return out;
}