#ifndef __REVERSE_BIDIRECTIONAL_ITERATOR_HPP__
#define __REVERSE_BIDIRECTIONAL_ITERATOR_HPP__

#include <cstddef> 
#include <iterator>

template <typename BidirectionalIterator, typename T,
          typename Reference = T&, typename Distance  = std::ptrdiff_t>
class reverse_bidirectional_iterator  
{

public:
    typedef BidirectionalIterator                   iterator_type;
    typedef T                                       value_type;
    typedef Reference                               reference;
    typedef Distance                                difference_type;
    typedef std::bidirectional_iterator_tag         iterator_category;
    typedef reverse_bidirectional_iterator          self;

public:
    reverse_bidirectional_iterator();
    explicit reverse_bidirectional_iterator(iterator_type x);
    reverse_bidirectional_iterator(const self& other);
    self& operator=(const self& other);

    iterator_type base() const;
    reference operator*() const;

    self& operator++();     
    self operator++(int);    
    self& operator--();     
    self operator--(int);    

private:
    BidirectionalIterator current_;
};

namespace My {

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>

bool operator==(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>& x,
                const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>& y);

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>

bool operator!=(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>& x,
                const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>& y);

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
std::bidirectional_iterator_tag iterator_category(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>&);

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
T* value_type(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>&);

template <typename BidirectionalIterator, typename T,
          typename Reference, typename Distance>
Distance* distance_type(const reverse_bidirectional_iterator<BidirectionalIterator, T, 
    Reference, Distance>&);

}

#include "../templates/reverse_bidirectional_iterator.cpp"
#endif /// __REVERSE_BIDIRECTIONAL_ITERATOR_HPP__

