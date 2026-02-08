#ifndef __REVERSE_ITERATOR_CPP__
#define __REVERSE_ITERATOR_CPP__


#include "../headers/reverse_iterator.hpp"

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>::reverse_iterator()
    : current_() {}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>::reverse_iterator(const reverse_iterator& x)
    : current_(x.current_) {}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>::reverse_iterator(iterator_type x)
    : current_(x) {}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>&
reverse_iterator<Iterator,T,Reference,Distance>::operator=(const reverse_iterator& x)
{
    if (&x == this) return *this;
    current_ = x.current_;
    return *this;
}

template <class Iterator, class T, class Reference, class Distance>
typename reverse_iterator<Iterator,T,Reference,Distance>::iterator_type
reverse_iterator<Iterator,T,Reference,Distance>::base() const
{
    return current_;
}

template <class Iterator, class T, class Reference, class Distance>
Reference reverse_iterator<Iterator,T,Reference,Distance>::operator*() const
{
    Iterator temp = current_;
    return *--temp;
}

template <class Iterator, class T, class Reference, class Distance>
typename reverse_iterator<Iterator,T,Reference,Distance>::pointer
reverse_iterator<Iterator,T,Reference,Distance>::operator->() const
{
    return &(operator*());
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>&
reverse_iterator<Iterator,T,Reference,Distance>::operator++()
{
    --current_;
    return *this;
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
reverse_iterator<Iterator,T,Reference,Distance>::operator++(int)
{
    reverse_iterator temp(*this);
    --current_;
    return temp;
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>&
reverse_iterator<Iterator,T,Reference,Distance>::operator--()
{
    ++current_;
    return *this;
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
reverse_iterator<Iterator,T,Reference,Distance>::operator--(int)
{
    reverse_iterator temp(*this);
    ++current_;
    return temp;
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
reverse_iterator<Iterator,T,Reference,Distance>::operator+(Distance n) const
{
    return reverse_iterator(current_ - n);
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>&
reverse_iterator<Iterator,T,Reference,Distance>::operator+=(Distance n)
{
    current_ -= n;
    return *this;
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
reverse_iterator<Iterator,T,Reference,Distance>::operator-(Distance n) const
{
    return reverse_iterator(current_ + n);
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>&
reverse_iterator<Iterator,T,Reference,Distance>::operator-=(Distance n)
{
    current_ += n;
    return *this;
}

template <class Iterator, class T, class Reference, class Distance>
Reference
reverse_iterator<Iterator,T,Reference,Distance>::operator[](Distance n) const
{
    return *(*this + n);
}

///------------------ GLOBAL FUNCTIONS ------------------
namespace My { 

template <class Iterator, class T, class Reference, class Distance>
bool
operator==(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                const reverse_iterator<Iterator,T,Reference,Distance>& rhv)
{
    return lhv.base() == rhv.base();
}

template <class Iterator, class T, class Reference, class Distance>
bool
operator!=(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                const reverse_iterator<Iterator,T,Reference,Distance>& rhv)
{
    return lhv.base() != rhv.base();
}

template <class Iterator, class T, class Reference, class Distance>
bool
operator<(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
               const reverse_iterator<Iterator,T,Reference,Distance>& rhv)
{
    return rhv.base() < lhv.base();
}

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
operator+(Distance n, const reverse_iterator<Iterator,T,Reference,Distance>& x)
{
    return x + n;
}

template <class Iterator, class T, class Reference, class Distance>
Distance
operator-(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                   const reverse_iterator<Iterator,T,Reference,Distance>& rhv)
{
    return rhv.base() - lhv.base();
}

template <class Iterator, class T, class Reference, class Distance>
std::random_access_iterator_tag
iterator_category(const reverse_iterator<Iterator,T,Reference,Distance>&)
{
    return std::random_access_iterator_tag();
}

template <class Iterator, class T, class Reference, class Distance>
T* 
value_type(const reverse_iterator<Iterator,T,Reference,Distance>&)
{
    return 0;
}

template <class Iterator, class T, class Reference, class Distance>
Distance* 
distance_type(const reverse_iterator<Iterator,T,Reference,Distance>&)
{
    return 0;
}

} 
#endif /// __REVERSE_ITERATOR_CPP__
