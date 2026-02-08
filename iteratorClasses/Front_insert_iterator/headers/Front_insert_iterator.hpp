#ifndef __FRONT_INSERT_ITERATOR_HPP__
#define __FRONT_INSERT_ITERATOR_HPP__

#include <iterator>

template <typename Container>
class Front_insert_iterator
{
public:
    typedef Container container_type;
    typedef typename Container::value_type value_type;
    typedef std::output_iterator_tag iterator_category;
    typedef std::ptrdiff_t difference_type;
    typedef value_type* pointer;
    typedef value_type& reference;

public:
    explicit Front_insert_iterator(Container& c);

    Front_insert_iterator(const Front_insert_iterator<Container>& rhv);

    Front_insert_iterator& operator=(const Front_insert_iterator<Container>& rhv);
    Front_insert_iterator& operator=(const value_type& value);

    Front_insert_iterator& operator*();
    Front_insert_iterator& operator++();
    Front_insert_iterator& operator++(int);

private:
    Container* container_;
};

namespace My {

template <typename Container>
Front_insert_iterator<Container> front_inserter(Container& c);
}


#include "../templates/Front_insert_iterator.cpp"

#endif /// __FRONT_INSERT_ITERATOR_HPP__
