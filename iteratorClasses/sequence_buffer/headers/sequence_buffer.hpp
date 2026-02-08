#ifndef __SEQUENCE_BUFFER_HPP__
#define __SEQUENCE_BUFFER_HPP__

#include <cstddef>
#include <iterator>

template <typename Container, size_t BufSize = 100>
class sequence_buffer
{
public:
    typedef typename Container::value_type value_type;
    typedef std::output_iterator_tag iterator_category;
    typedef sequence_buffer self;

public:
    sequence_buffer();
    explicit sequence_buffer(Container& c);
    sequence_buffer(const self& other);
    ~sequence_buffer();

    self& operator=(const self& other);
    self& operator=(const value_type& v);

    self& operator*();
    self& operator++();
    self& operator++(int);

    void flush();
    void push_back(value_type v);
    void append(value_type* s, const size_t n);

private:
    Container* container_;
    value_type buffer_[BufSize];
    size_t size_;
};

#include "../templates/sequence_buffer.cpp"

#endif // __SEQUENCE_BUFFER_HPP__

