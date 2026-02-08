#ifndef __BACK_INSERT_ITERATOR_CPP__
#define __BACK_INSERT_ITERATOR_CPP__

#include "../headers/Back_insert_iterator.hpp"

template <typename Container>
Back_insert_iterator<Container>::Back_insert_iterator(Container& c)
    : container_(&c)
{}

template <typename Container>
Back_insert_iterator<Container>::Back_insert_iterator(const Back_insert_iterator<Container>& rhs)
    : container_(rhs.container_)
{}

template <typename Container>
Back_insert_iterator<Container>&
Back_insert_iterator<Container>::operator=(const Back_insert_iterator<Container>& rhv) 
{
    container_ = rhv.container_;
    return *this;
}

template <typename Container>
Back_insert_iterator<Container>&
Back_insert_iterator<Container>::operator=(const value_type& value) 
{
    container_->push_back(value);
    return *this;
}

template <typename Container>
Back_insert_iterator<Container>&
Back_insert_iterator<Container>::operator*() 
{
    return *this;
}

template <typename Container>
Back_insert_iterator<Container>&
Back_insert_iterator<Container>::operator++() 
{
    return *this;
}

template <typename Container>
Back_insert_iterator<Container>&
Back_insert_iterator<Container>::operator++(int) 
{
    return *this;
}

namespace My {

template <typename Container>
Back_insert_iterator<Container> back_inserter(Container& c) 
{
    return Back_insert_iterator<Container>(c);
}

} 

#endif // __BACK_INSERT_ITERATOR_CPP__

