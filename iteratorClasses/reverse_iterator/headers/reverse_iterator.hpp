#ifndef __REVERSE_ITERATOR_HPP__
#define __REVERSE_ITERATOR_HPP__

#include <iterator>

template <class Iterator, class T, class Reference, class Distance>
class reverse_iterator
{
public:
    typedef reverse_iterator            self;
    typedef Iterator                    iterator_type;
    typedef T                           value_type;
    typedef Reference                   reference;
    typedef Distance                    difference_type;
    typedef std::random_access_iterator_tag iterator_category;
    typedef T*                          pointer;

public:
    reverse_iterator();
    reverse_iterator(const reverse_iterator& x);
    explicit reverse_iterator(iterator_type x);

    reverse_iterator& operator=(const reverse_iterator& x);

    iterator_type base() const;

    reference operator*() const;
    pointer operator->() const;

    reverse_iterator& operator++();
    reverse_iterator operator++(int);
    reverse_iterator& operator--();
    reverse_iterator operator--(int);

    reverse_iterator operator+(difference_type n) const;
    reverse_iterator& operator+=(difference_type n);
    reverse_iterator operator-(difference_type n) const;
    reverse_iterator& operator-=(difference_type n);
    reference operator[](difference_type n) const;

private:
    Iterator current_;
};

namespace My {

template <class Iterator, class T, class Reference, class Distance>
bool operator==(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                const reverse_iterator<Iterator,T,Reference,Distance>& rhv);

template <class Iterator, class T, class Reference, class Distance>
bool operator!=(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                const reverse_iterator<Iterator,T,Reference,Distance>& rhv);

template <class Iterator, class T, class Reference, class Distance>
bool operator<(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
               const reverse_iterator<Iterator,T,Reference,Distance>& rhv);

template <class Iterator, class T, class Reference, class Distance>
reverse_iterator<Iterator,T,Reference,Distance>
operator+(Distance n, const reverse_iterator<Iterator,T,Reference,Distance>& x);

template <class Iterator, class T, class Reference, class Distance>
Distance operator-(const reverse_iterator<Iterator,T,Reference,Distance>& lhv,
                   const reverse_iterator<Iterator,T,Reference,Distance>& rhv);

template <class Iterator, class T, class Reference, class Distance>
std::random_access_iterator_tag iterator_category(const reverse_iterator<Iterator, T, Reference,Distance>&);

template <class Iterator, class T, class Reference, class Distance>
T* value_type(const reverse_iterator<Iterator,T,Reference,Distance>&);

template <class Iterator, class T, class Reference, class Distance>
Distance* distance_type(const reverse_iterator<Iterator,T,Reference,Distance>&);

}

#include "../templates/reverse_iterator.cpp"
#endif // __REVERSE_ITERATOR_HPP__
