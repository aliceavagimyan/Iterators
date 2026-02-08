#ifndef __OSTREAM_ITERATOR_HPP__
#define __OSTREAM_ITERATOR_HPP__

#include <cstddef>
#include <iterator>
#include <ostream>
#include <string>

template <typename T, typename Distance = std::ptrdiff_t>
class Ostream_iterator
{
public:
    typedef T value_type;
    typedef const T& const_reference;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef T* pointer;
    typedef Distance difference_type;
    typedef Distance distance_type;
    typedef std::output_iterator_tag iterator_category;

public:
    Ostream_iterator(std::ostream& stream); 
    Ostream_iterator(std::ostream& stream, const char* s);
    Ostream_iterator(const Ostream_iterator<T, Distance>& rhv);
    Ostream_iterator<T, Distance>& operator=(const Ostream_iterator<T, Distance>& rhv);
    Ostream_iterator<T, Distance>& operator=(const T& rhv);
    Ostream_iterator<T, Distance>* operator->();
    Ostream_iterator<T, Distance>& operator*();
    Ostream_iterator<T, Distance>& operator++();
    Ostream_iterator<T, Distance> operator++(int);
    bool operator==(const Ostream_iterator<T, Distance>& rhv) const;
    bool operator!=(const Ostream_iterator<T, Distance>& rhv) const;

private:
    std::ostream* stream_;
    std::string delimiter_;
};

#include "../templates/Ostream_iterator.cpp"

#endif /// __OSTREAM_ITERATOR_HPP__
