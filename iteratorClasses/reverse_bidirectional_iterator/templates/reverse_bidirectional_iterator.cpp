#ifndef __REVERSE_BIDIRECTIONAL_ITERATOR_CPP__
#define __REVERSE_BIDIRECTIONAL_ITERATOR_CPP__

#include "../headers/reverse_bidirectional_iterator.hpp"

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>::reverse_bidirectional_iterator() 
    : current_() {}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>::reverse_bidirectional_iterator(iterator_type x)
    : current_(x) {}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>::reverse_bidirectional_iterator(const self& other) 
    : current_(other.current_) {}


template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::self& 
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator=(const self& other)
{
    if (this == & other) return *this;
    current_ = other.current_;
    return *this;
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::iterator_type
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::base() const
{
    return current_;
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::reference
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator*() const
{
    iterator_type temp = current_;
    --temp;
    return *temp;
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::self&
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator++() 
{ 
    --current_; 
    return *this; 
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::self
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator++(int)
{ 
    self temp = *this; 
    --current_; 
    return temp; 
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::self&
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator--() 
{ 
    ++current_; 
    return *this; 
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
typename reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::self
reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>::operator--(int) 
{ 
    self temp = *this; 
    ++current_; 
    return temp; 
}

namespace My {
template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
bool
operator==(const reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>& x,
           const reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>& y)
{
    return x.base() == y.base();
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
bool
operator!=(const reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>& x,
           const reverse_bidirectional_iterator<BidirectionalIterator, T, Reference, Distance>& y)
{
    return !(x == y);
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
std::bidirectional_iterator_tag 
iterator_category(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>&)
{
    return std::bidirectional_iterator_tag();
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
T*
value_type(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
        Reference, Distance>&)
{
    return (T*)0;
}

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>

Distance* 
distance_type(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>&) 
{
    return (Distance*)0;
}


}
#endif /// __REVERSE_BIDIRECTIONAL_ITERATOR_CPP__














