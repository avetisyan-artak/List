#ifndef __LIST_CPP__
#define __LIST_CPP__

#include "headers/List.hpp"

/// const_iterator ///

template <typename T>
List<T>::const_iterator::const_iterator()
    : ptr_(NULL)
{
}

template <typename T>
List<T>::const_iterator::const_iterator(const const_iterator& rhv)
    : ptr_(rhv.ptr_)
{
}

template <typename T>
List<T>::const_iterator::~const_iterator()
{
}

template <typename T>
List<T>::const_iterator::const_iterator(Node* node)
    : ptr_(node)
{
}

template <typename T>
typename List<T>::const_iterator&
List<T>::const_iterator::operator=(const const_iterator& rhv)
{
    if (this == &rhv) return *this;
    ptr_ = rhv.ptr_;
    return *this;
}

template <typename T>
typename List<T>::const_reference
List<T>::const_iterator::operator*() const
{
    return ptr_->data_;
}

template <typename T>
typename List<T>::Node*
List<T>::const_iterator::operator->() const
{
    return ptr_;
}

template <typename T>
typename List<T>::const_iterator&
List<T>::const_iterator::operator++()
{
    ptr_ = ptr_->next_;
    return *this;
}

template <typename T>
typename List<T>::const_iterator
List<T>::const_iterator::operator++(int)
{
    const_iterator temp(*this);
    ++(*this);
    return temp;
}

template <typename T>
typename List<T>::const_iterator&
List<T>::const_iterator::operator--()
{
    ptr_ = ptr_->previous_;
    return *this;
}

template <typename T>
typename List<T>::const_iterator
List<T>::const_iterator::operator--(int)
{
    const_iterator temp(*this);
    --(*this);
    return temp;
}

template <typename T>
bool
List<T>::const_iterator::operator==(const const_iterator& rhv) const
{
    return ptr_ == rhv.ptr_;
}

template <typename T>
bool
List<T>::const_iterator::operator!=(const const_iterator& rhv) const
{
    return ptr_ != rhv.ptr_;
}

template <typename T>
typename List<T>::Node*
List<T>::const_iterator::getPtr() const
{
    return ptr_;
}

/// iterator ///

template <typename T>
List<T>::iterator::iterator()
    : const_iterator()
{
}

template <typename T>
List<T>::iterator::iterator(const iterator& rhv)
    : const_iterator(rhv)
{
}

template <typename T>
List<T>::iterator::~iterator()
{
}

template <typename T>
List<T>::iterator::iterator(Node* node)
    : const_iterator(node)
{
}

template <typename T>
typename List<T>::iterator&
List<T>::iterator::operator=(const iterator& rhv)
{
    if (this == &rhv) return *this;
    const_iterator::operator=(rhv);
    return *this;
}

template <typename T>
typename List<T>::reference
List<T>::iterator::operator*() const
{
    return this->getPtr()->data_;
}

template <typename T>
typename List<T>::Node*
List<T>::iterator::operator->() const
{
    return this->getPtr();
}

template <typename T>
typename List<T>::iterator&
List<T>::iterator::operator++()
{
    const_iterator::operator++();
    return *this;
}

template <typename T>
typename List<T>::iterator
List<T>::iterator::operator++(int)
{
    iterator temp(*this);
    ++(*this);
    return temp;
}

template <typename T>
typename List<T>::iterator&
List<T>::iterator::operator--()
{
    const_iterator::operator--();
    return *this;
}

template <typename T>
typename List<T>::iterator
List<T>::iterator::operator--(int)
{
    iterator temp(*this);
    --(*this);
    return temp;
}

template <typename T>
bool
List<T>::iterator::operator==(const iterator& rhv) const
{
    return this->getPtr() == rhv.getPtr();
}

template <typename T>
bool
List<T>::iterator::operator!=(const iterator& rhv) const
{
    return !(*this == rhv);
}

/// const_reverse_iterator ///

template <typename T>
List<T>::const_reverse_iterator::const_reverse_iterator()
    : ptr_(NULL)
{
}

template <typename T>
List<T>::const_reverse_iterator::const_reverse_iterator(const const_reverse_iterator& rhv)
    : ptr_(rhv.ptr_)
{
}

template <typename T>
List<T>::const_reverse_iterator::~const_reverse_iterator()
{
}

template <typename T>
List<T>::const_reverse_iterator::const_reverse_iterator(Node* node)
    : ptr_(node)
{
}

template <typename T>
typename List<T>::const_reverse_iterator&
List<T>::const_reverse_iterator::operator=(const const_reverse_iterator& rhv)
{
    if (this == &rhv) return *this;
    ptr_ = rhv.ptr_;
    return *this;
}

template <typename T>
typename List<T>::const_reference
List<T>::const_reverse_iterator::operator*() const
{
    return ptr_->data_;
}

template <typename T>
typename List<T>::Node*
List<T>::const_reverse_iterator::operator->() const
{
    return ptr_;
}

template <typename T>
typename List<T>::const_reverse_iterator&
List<T>::const_reverse_iterator::operator++()
{
    ptr_ = ptr_->previous_;
    return *this;
}

template <typename T>
typename List<T>::const_reverse_iterator
List<T>::const_reverse_iterator::operator++(int)
{
    const_reverse_iterator tmp(*this);
    ++(*this);
    return tmp;
}

template <typename T>
typename List<T>::const_reverse_iterator&
List<T>::const_reverse_iterator::operator--()
{
    ptr_ = ptr_->next_;
    return *this;
}

template <typename T>
typename List<T>::const_reverse_iterator
List<T>::const_reverse_iterator::operator--(int)
{
    const_reverse_iterator temp(*this);
    --(*this);
    return temp;
}

template <typename T>
bool
List<T>::const_reverse_iterator::operator==(const const_reverse_iterator& rhv) const
{
    return ptr_ == rhv.ptr_;
}

template <typename T>
bool
List<T>::const_reverse_iterator::operator!=(const const_reverse_iterator& rhv) const
{
    return ptr_ != rhv.ptr_;
}

template <typename T>
typename List<T>::Node*
List<T>::const_reverse_iterator::getPtr() const
{
    return ptr_;
}

/// reverse_iterator ///

template <typename T>
List<T>::reverse_iterator::reverse_iterator()
    : const_reverse_iterator()
{
}

template <typename T>
List<T>::reverse_iterator::reverse_iterator(const reverse_iterator& rhv)
    : const_reverse_iterator(rhv)
{
}

template <typename T>
List<T>::reverse_iterator::~reverse_iterator()
{
}

template <typename T>
List<T>::reverse_iterator::reverse_iterator(Node* node)
    : const_reverse_iterator(node)
{
}

template <typename T>
typename List<T>::reverse_iterator&
List<T>::reverse_iterator::operator=(const reverse_iterator& rhv)
{
    if (this == &rhv) return *this;
    const_reverse_iterator::operator=(rhv);
    return *this;
}

template <typename T>
typename List<T>::reference
List<T>::reverse_iterator::operator*() const
{
    return this->getPtr()->data_;
}

template <typename T>
typename List<T>::Node*
List<T>::reverse_iterator::operator->() const
{
    return this->getPtr();
}

template <typename T>
typename List<T>::reverse_iterator&
List<T>::reverse_iterator::operator++()
{
    const_reverse_iterator::operator++();
    return *this;
}

template <typename T>
typename List<T>::reverse_iterator
List<T>::reverse_iterator::operator++(int)
{
    reverse_iterator temp(*this);
    ++(*this);
    return temp;
}

template <typename T>
typename List<T>::reverse_iterator&
List<T>::reverse_iterator::operator--()
{
    const_reverse_iterator::operator--();
    return *this;
}

template <typename T>
typename List<T>::reverse_iterator
List<T>::reverse_iterator::operator--(int)
{
    reverse_iterator tmp(*this);
    --(*this);
    return tmp;
}

template <typename T>
bool
List<T>::reverse_iterator::operator==(const reverse_iterator& rhv) const
{
    return this->getPtr() == rhv.getPtr();
}

template <typename T>
bool
List<T>::reverse_iterator::operator!=(const reverse_iterator& rhv) const
{
    return !(*this == rhv);
}

/// LIST ///

template <typename T>
List<T>::List()
    : begin_(new Node())
    , end_(begin_)
{
}

template <typename T>
List<T>::List(const size_type size, const_reference value)
    : begin_(new Node())
    , end_(begin_)
{
    resize(size, value);
}

template <typename T>
List<T>::List(const int size, const_reference value)
    : begin_(new Node())
    , end_(begin_)
{
    resize(size, value);
}


template <typename T>
List<T>::List(const List<T>& rhv)
    : begin_(new Node())
    , end_(begin_)
{
    for (const_iterator it = rhv.begin(); it != rhv.end(); ++it) {
        push_back(*it);
    }
}

template <typename T>
template <class InputIterator>
List<T>::List(InputIterator first, InputIterator last)
    : begin_(new Node())
    , end_(begin_)
{
    for (; first != last; ++first) {
        push_back(*first);
    }
}

template <typename T>
List<T>::~List()
{
    Node* previous = begin_;
    while (NULL != previous) {
        Node* next = previous->next_;
        delete previous;
        previous = next;
    }
}

template <typename T>
typename List<T>::reference
List<T>::front()
{
    return begin()->data_;
}

template <typename T>
typename List<T>::const_reference
List<T>::front() const
{
    return begin()->data_;
}

template <typename T>
typename List<T>::reference
List<T>::back()
{
    return end_->previous_->data_;
}

template <typename T>
typename List<T>::const_reference
List<T>::back() const
{
    return end_->previous_->data_;
}

template <typename T>
void
List<T>::push_back(const_reference value)
{
    if (empty()) {
        push_front(value);
        return;
    }
    Node* newNode = new Node(value, end_->previous_, end_);
    end_->previous_->next_ = newNode;
    end_->previous_ = newNode;
}

template <typename T>
void
List<T>::push_front(const_reference value)
{
    Node* newNode = new Node(value, NULL, begin_);
    begin_->previous_ = newNode;
    begin_ = newNode;
}

template <typename T>
void
List<T>::pop_front()
{
    if (empty()) return;

    Node* newNode = begin_;
    begin_ = begin_->next_;
    begin_->previous_ = NULL;
    delete newNode;
}

template <typename T>
void
List<T>::pop_back()
{
    if (empty()) return;

    Node* last = end_->previous_;
    end_->previous_  = end_->previous_->previous_;

    if (NULL != end_->previous_) {
        end_->previous_->next_ = end_;
    } else {
        begin_ = end_;
    }
    delete last;
}

template <typename T>
void
List<T>::clear()
{
    while (!empty()) {
        pop_back();
    }
}

template <typename T>
void
List<T>::resize(const size_type count, const_reference value)
{
    size_type currentSize = size();

    for (size_type i = currentSize; i < count; ++i) {
        push_back(value);
    }

    for (size_type i = count; i < currentSize; ++i) {
        pop_back();
    }
}

template <typename T>
void
List<T>::swap(List<T>& rhv)
{
    std::swap(begin_, rhv.begin_);
    std::swap(end_, rhv.end_);
}

template <typename T>
typename List<T>::iterator
List<T>::insert(iterator position, const_reference value)
{
    Node* posNode = position.getPtr();
    Node* newNode = new Node(value, posNode->previous_, posNode);

    posNode->previous_ = newNode;

    if (newNode->previous_ != NULL) {
        newNode->previous_->next_ = newNode;
    } else {
        begin_ = newNode;
    }
    return iterator(newNode);
}

template <typename T>
void
List<T>::insert(iterator position, const size_type count, const_reference value)
{
    for (size_type i = 0; i < count; ++i) {
        position = insert(position, value);
    }
}

template <typename T>
void
List<T>::insert(iterator position, const int count, const_reference value)
{
    for (int i = 0; i < count; ++i) {
        position = insert(position, value);
    }
}

template <typename T>
template <class InputIterator>
void
List<T>::insert(iterator position, InputIterator first, InputIterator last)
{
    for (; first != last; ++first) {
        position = insert(position, *first);
    }
}

template <typename T>
void
List<T>::reverse()
{
    Node* current = begin_;
    Node* previous = end_;
    Node* next = NULL;

    while (current != end_) {

        next = current->next_;
        current->next_ = previous;
        current->previous_ = next;

        previous = current;
        current = next;
    }

    end_->previous_ = begin_;
    begin_ = previous;
}

template <typename T>
typename List<T>::iterator
List<T>::erase(iterator position)
{
    Node* nodeToDelete = position.getPtr();
    Node* nextNode = nodeToDelete->next_;

    nodeToDelete->next_->previous_ = nodeToDelete->previous_;

    if (nodeToDelete->previous_) {
        nodeToDelete->previous_->next_ = nodeToDelete->next_;
    } else {
        begin_ = nodeToDelete->next_;
    }

    delete nodeToDelete;
    return iterator(nextNode);
}

template <typename T>
typename List<T>::iterator
List<T>::erase(iterator first, iterator last)
{
    while (first != last) {
        first = erase(first);
    }
    return last;
}

template <typename T>
typename List<T>::size_type
List<T>::size() const
{
    size_type count = 0;
    const_iterator current = begin();
    while (current != end()) {
        ++count;
        ++current;
    }
    return count;
}

template <typename T>
typename List<T>::size_type
List<T>::max_size() const
{
    return std::numeric_limits<size_type>::max() / sizeof(Node);
}

template <typename T>
List<T>&
List<T>::operator=(const List<T>& rhv)
{
    if (this != &rhv) {
        List temp(rhv);  /// copy constructor
        swap(temp);
    }
    return *this;
}

template <typename T>
bool
List<T>::operator==(const List<T>& rhv) const
{
    if (this == &rhv)         return true;
    if (size() != rhv.size()) return false;

    const_iterator it1 = begin();
    const_iterator it2 = rhv.begin();

    while (it1 != end()) {
        if (*it1 != *it2)
            return false;
        ++it1;
        ++it2;
    }
    return true;
}

template <typename T>
bool
List<T>::operator!=(const List<T>& rhv) const
{
    return !(*this == rhv);
}

template <typename T>
bool
List<T>::operator<(const List<T>& rhv) const
{
    const_iterator it1 = begin();
    const_iterator it2 = rhv.begin();

    while (it1 != end() && it2 != rhv.end()) {
        if (*it1 < *it2) return true;
        if (*it1 > *it2) return false;
        ++it1;
        ++it2;
    }
    return size() < rhv.size();
}

template <typename T>
bool
List<T>::operator>(const List<T>& rhv) const
{
    return rhv < *this;
}

template <typename T>
bool
List<T>::operator<=(const List<T>& rhv) const
{
    return !(*this > rhv);
}

template <typename T>
bool
List<T>::operator>=(const List<T>& rhv) const
{
    return !(*this < rhv);
}

template <typename T>
bool
List<T>::empty() const
{
    return begin_ == end_;
}

template <typename T>
typename List<T>::const_iterator
List<T>::begin() const
{
    return const_iterator(begin_);
}

template <typename T>
typename List<T>::const_iterator
List<T>::end() const
{
    return const_iterator(end_);
}

template <typename T>
typename List<T>::const_reverse_iterator
List<T>::rbegin() const
{
    return const_reverse_iterator(end_->previous_);
}

template <typename T>
typename List<T>::const_reverse_iterator
List<T>::rend() const
{
    return const_reverse_iterator(begin_->previous_);
}

template <typename T>
typename List<T>::iterator
List<T>::begin()
{
    return iterator(begin_);
}

template <typename T>
typename List<T>::iterator
List<T>::end()
{
    return iterator(end_);
}

template <typename T>
typename List<T>::reverse_iterator
List<T>::rbegin()
{
    return reverse_iterator(end_->previous_);
}

template <typename T>
typename List<T>::reverse_iterator
List<T>::rend()
{
    return reverse_iterator(begin_->previous_);
}

#endif /// __LIST_CPP__

