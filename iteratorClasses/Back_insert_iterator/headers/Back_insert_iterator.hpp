#ifndef __BACK_INSERT_ITERATOR_HPP__
#define __BACK_INSERT_ITERATOR_HPP__

#include <iterator>

template <typename Container>
class Back_insert_iterator
{
public:
    typedef Container container_type;
    typedef typename Container::value_type value_type;
    typedef std::output_iterator_tag iterator_category;
    typedef std::ptrdiff_t difference_type;
    typedef value_type* pointer;
    typedef value_type& reference;

public:
    explicit Back_insert_iterator(Container& c);

    Back_insert_iterator(const Back_insert_iterator<Container>& rhv);

    Back_insert_iterator& operator=(const Back_insert_iterator<Container>& rhv);
    Back_insert_iterator& operator=(const value_type& value);

    Back_insert_iterator& operator*();
    Back_insert_iterator& operator++();
    Back_insert_iterator& operator++(int);
private:
    Container* container_;
};

namespace My {

template <typename Container>
Back_insert_iterator<Container> back_inserter(Container& c);
}

#include "../templates/Back_insert_iterator.cpp"


#endif /// __BACK_INSERT_ITERATOR_HPP__

