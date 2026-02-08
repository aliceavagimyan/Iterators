#ifndef __OSTREAM_ITERATOR_CPP__
#define __OSTREAM_ITERATOR_CPP__

#include "../headers/Ostream_iterator.hpp"
#include <string>
#include <ostream>

template <typename T, typename Distance>
Ostream_iterator<T, Distance>::Ostream_iterator(std::ostream& stream)
    : stream_(&stream)
{
}

template <typename T, typename Distance>
Ostream_iterator<T, Distance>::Ostream_iterator(std::ostream& stream, const char* s)
    : stream_(&stream)
{
    delimiter_ = (s != NULL ? s : "");
}

template <typename T, typename Distance>
Ostream_iterator<T, Distance>::Ostream_iterator(const Ostream_iterator<T, Distance>& rhv)
    : stream_(rhv.stream_), delimiter_(rhv.delimiter_)
{
}


template <typename T, typename Distance>
Ostream_iterator<T, Distance>&
Ostream_iterator<T, Distance>::operator=(const Ostream_iterator<T, Distance>& rhv)
{
    if (this != &rhv) {
        stream_ = rhv.stream_;
        delimiter_ = rhv.delimiter_;
    }
    return *this;
}


template <typename T, typename Distance>
Ostream_iterator<T, Distance>&
Ostream_iterator<T, Distance>::operator=(const T& value)
{
    if (stream_ != NULL) {
        *stream_ << value;
        if (!delimiter_.empty()) {
            *stream_ << delimiter_;
        }
    }
    return *this;
}


template <typename T, typename Distance>
Ostream_iterator<T, Distance>&
Ostream_iterator<T, Distance>::operator*() 
{
    return *this;
}


template <typename T, typename Distance>
Ostream_iterator<T, Distance>*
Ostream_iterator<T, Distance>::operator->()
{
    return this;
}


template <typename T, typename Distance>
Ostream_iterator<T, Distance>&
Ostream_iterator<T, Distance>::operator++()
{
    return *this;
}

template <typename T, typename Distance>
Ostream_iterator<T, Distance>
Ostream_iterator<T, Distance>::operator++(int)
{
    Ostream_iterator temp(*this);
    ++(*this);
    return temp;
}

template <typename T, typename Distance>
bool
Ostream_iterator<T, Distance>::operator==(const Ostream_iterator<T, Distance>& rhv) const
{
    return stream_ == rhv.stream_;
}

template <typename T, typename Distance>
bool
Ostream_iterator<T, Distance>::operator!=(const Ostream_iterator<T, Distance>& rhv) const
{
    return !(*this == rhv);
}

#endif /// __OSTREAM_ITERATOR_CPP__
