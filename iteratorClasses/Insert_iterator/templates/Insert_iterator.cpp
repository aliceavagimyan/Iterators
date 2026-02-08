#ifndef __INSERT_ITERATOR_CPP__
#define __INSERT_ITERATOR_CPP__

#include "../headers/Insert_iterator.hpp"

template <typename Container>
insert_iterator<Container>::insert_iterator(Container& c, iterator p)
    : container_(&c), iter_(p)
{}

template <typename Container>
insert_iterator<Container>::insert_iterator(const insert_iterator& rhv)
    : container_(rhv.container_), iter_(rhv.iter_)
{}

template <typename Container>
insert_iterator<Container>&
insert_iterator<Container>::operator=(const insert_iterator& rhv)
{
    container_ = rhv.container_;
    iter_ = rhv.iter_;
    return *this;
}

template <typename Container>
insert_iterator<Container>&
insert_iterator<Container>::operator=(const container_value_type& value)
{
    iter_ = container_->insert(iter_, value);
    ++iter_;
    return *this;
}

template <typename Container>
insert_iterator<Container>&
insert_iterator<Container>::operator*()
{
    return *this;
}

template <typename Container>
insert_iterator<Container>&
insert_iterator<Container>::operator++()
{
    return *this;
}

template <typename Container>
insert_iterator<Container>&
insert_iterator<Container>::operator++(int)
{
    return *this;
}


namespace My {

template <typename Container, typename Iter>
insert_iterator<Container>
inserter(Container& c, Iter i)
{
    return insert_iterator<Container>(c, i);
}

} 
#endif // __INSERT_ITERATOR_CPP__

