#ifndef __INSERT_ITERATOR_HPP__
#define __INSERT_ITERATOR_HPP__

#include <iterator>

template <typename Container>
class insert_iterator
{

public:
    typedef std::output_iterator_tag iterator_category;
    typedef void value_type;
    typedef void difference_type;
    typedef void pointer;
    typedef void reference;

    typedef typename Container::iterator iterator;
    typedef typename Container::value_type container_value_type;

public:
    insert_iterator(Container& c, iterator p);
    insert_iterator(const insert_iterator& rhv);

    insert_iterator& operator=(const insert_iterator& rhv);
    insert_iterator& operator=(const container_value_type& value);

    insert_iterator& operator*();
    insert_iterator& operator++();
    insert_iterator& operator++(int);

private:
    Container* container_;
    iterator   iter_;
};

namespace My {

template <typename Container, typename Iter>
insert_iterator<Container> inserter(Container& c, Iter i);
}

#include "../templates/Insert_iterator.cpp"

#endif // __INSERT_ITERATOR_HPP__

