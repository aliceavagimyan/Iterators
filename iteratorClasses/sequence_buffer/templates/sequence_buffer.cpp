#ifndef __SEQUENCE_BUFFER_CPP__
#define __SEQUENCE_BUFFER_CPP__

#include "../headers/sequence_buffer.hpp"

template <typename Container, size_t BufSize>
sequence_buffer<Container, BufSize>::sequence_buffer()
    : container_(0), size_(0)
{}

template <typename Container, size_t BufSize>
sequence_buffer<Container, BufSize>::sequence_buffer(Container& c)
    : container_(&c), size_(0)
{}

template <typename Container, size_t BufSize>
sequence_buffer<Container, BufSize>::sequence_buffer(const self& other)
    : container_(other.container_), size_(0)
{}

template <typename Container, size_t BufSize>
sequence_buffer<Container, BufSize>::~sequence_buffer()
{
    flush();
}

template <typename Container, size_t BufSize>
typename sequence_buffer<Container, BufSize>::self&
sequence_buffer<Container, BufSize>::operator=(const self& other)
{
    if (this != &other) {
        container_ = other.container_;
    }
    return *this;
}

template <typename Container, size_t BufSize>
typename sequence_buffer<Container, BufSize>::self&
sequence_buffer<Container, BufSize>::operator=(const value_type& v)
{
    push_back(v);
    return *this;
}

template <typename Container, size_t BufSize>
typename sequence_buffer<Container, BufSize>::self&
sequence_buffer<Container, BufSize>::operator*()
{
    return *this;
}

template <typename Container, size_t BufSize>
typename sequence_buffer<Container, BufSize>::self&
sequence_buffer<Container, BufSize>::operator++()
{
    return *this;
}

template <typename Container, size_t BufSize>
typename sequence_buffer<Container, BufSize>::self&
sequence_buffer<Container, BufSize>::operator++(int)
{
    return *this;
}

template <typename Container, size_t BufSize>
void
sequence_buffer<Container, BufSize>::push_back(value_type v)
{
    buffer_[size_++] = v;

    if (size_ == BufSize) flush();
}

template <typename Container, size_t BufSize>
void 
sequence_buffer<Container, BufSize>::append(value_type* s, const size_t n)
{
    for (size_t i = 0; i < n; ++i) {
        push_back(s[i]);
    }
}

template <typename Container, size_t BufSize>
void
sequence_buffer<Container, BufSize>::flush()
{
    if (container_ != NULL && size_ > 0) {
        container_->append(buffer_, buffer_ + size_);
        size_ = 0;
    }
}

#endif /// __SEQUENCE_BUFFER_CPP__
