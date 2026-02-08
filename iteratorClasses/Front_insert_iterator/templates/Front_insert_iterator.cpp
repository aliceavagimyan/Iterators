#ifndef __FRONT_INSERT_ITERATOR_CPP__
#define __FRONT_INSERT_ITERATOR_CPP__


#include "../headers/Front_insert_iterator.hpp"


template <typename Container>
Front_insert_iterator<Container>::Front_insert_iterator(Container& c)
    : container_(&c)
{}


template <typename Container>
Front_insert_iterator<Container>::Front_insert_iterator(
    const Front_insert_iterator<Container>& rhv)
    : container_(rhv.container_)
{}


template <typename Container>
Front_insert_iterator<Container>&
Front_insert_iterator<Container>::operator=(const Front_insert_iterator<Container>& rhv) 
{
    container_ = rhv.container_;
    return *this;
}

template <typename Container>
Front_insert_iterator<Container>&
Front_insert_iterator<Container>::operator=(const value_type& value) 
{
    container_->push_front(value);
    return *this;
}


template <typename Container>
Front_insert_iterator<Container>&
Front_insert_iterator<Container>::operator*() 
{
    return *this;
}


template <typename Container>
Front_insert_iterator<Container>&
Front_insert_iterator<Container>::operator++() 
{
    return *this;
}


template <typename Container>
Front_insert_iterator<Container>&
Front_insert_iterator<Container>::operator++(int) 
{
    return *this;
}

namespace My{

template <typename Container>
Front_insert_iterator<Container> front_inserter(Container& c)
{
    return Front_insert_iterator<Container>(c);
}

}

#endif /// __FRONT_INSERT_ITERATOR_CPP__
