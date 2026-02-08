#ifndef __RAW_STORAGE_ITERATOR_CPP__
#define __RAW_STORAGE_ITERATOR_CPP__

#include "../headers/raw_storage_iterator.hpp"


template <typename ForwardIterator, typename T>
raw_storage_iterator<ForwardIterator, T>::raw_storage_iterator(ForwardIterator i)
    : current_(i) {}

template <typename ForwardIterator, typename T>
raw_storage_iterator<ForwardIterator, T>::raw_storage_iterator(const self& other)
    : current_(other.current_) {}

template <typename ForwardIterator, typename T>
typename raw_storage_iterator<ForwardIterator, T>::self&
raw_storage_iterator<ForwardIterator, T>::operator=(const self& other)
{
    if (this != &other) {
        current_ = other.current_;
    }
    return *this;
}

template <typename ForwardIterator, typename T>
typename raw_storage_iterator<ForwardIterator, T>::self&
raw_storage_iterator<ForwardIterator, T>::operator*()
{
    return *this;
}

template <typename ForwardIterator, typename T>
typename raw_storage_iterator<ForwardIterator, T>::self&
raw_storage_iterator<ForwardIterator, T>::operator=(const T& val)
{
    ::new (static_cast<void*>(&*current_)) T(val);
    return *this;
}

template <typename ForwardIterator, typename T>
typename raw_storage_iterator<ForwardIterator, T>::self&
raw_storage_iterator<ForwardIterator, T>::operator++()
{
    ++current_;
    return *this;
}

template <typename ForwardIterator, typename T>
typename raw_storage_iterator<ForwardIterator, T>::self
raw_storage_iterator<ForwardIterator, T>::operator++(int)
{
    self temp = *this;
    ++current_;
    return temp;
}

template <typename ForwardIterator, typename T>
ForwardIterator raw_storage_iterator<ForwardIterator, T>::base() const
{
    return current_;
}

namespace My {
template <typename ForwardIterator, typename T>
std::output_iterator_tag
iterator_category(const raw_storage_iterator<ForwardIterator, T>&)
{
    return std::output_iterator_tag();
}

}
#endif /// __RAW_STORAGE_ITERATOR_CPP__
