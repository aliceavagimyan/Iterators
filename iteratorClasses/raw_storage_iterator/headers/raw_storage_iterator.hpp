#ifndef __RAW_STORAGE_ITERATOR_HPP__
#define __RAW_STORAGE_ITERATOR_HPP__

#include <iterator>  
#include <new>       



template <typename ForwardIterator, typename T>
class raw_storage_iterator 
{
public:
    typedef ForwardIterator iterator_type;
    typedef raw_storage_iterator<ForwardIterator, T> self;
    typedef std::output_iterator_tag iterator_category;
    typedef T value_type;
    typedef ptrdiff_t difference_type;
    typedef T* pointer;
    typedef T& reference;

    raw_storage_iterator(ForwardIterator i);
    raw_storage_iterator(const self& other);

    self& operator=(const self& other);

    self& operator*();                  
    self& operator=(const T& val);    

    self& operator++();  
    self operator++(int); 

    ForwardIterator base() const;

private:
    ForwardIterator current_;
};

namespace My {
template <typename ForwardIterator, typename T>
std::output_iterator_tag
iterator_category(const raw_storage_iterator<ForwardIterator, T>&);

} 
#include "../templates/raw_storage_iterator.cpp"
#endif /// __RAW_STORAGE_ITERATOR_HPP__

