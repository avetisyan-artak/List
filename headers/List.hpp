#ifndef __LIST_HPP__
#define __LIST_HPP__

#include <cstddef>

template <typename T>
class List
{
public:
    typedef T              value_type;
    typedef T*             pointer;
    typedef const T*       const_pointer;
    typedef T&             reference;
    typedef const T&       const_reference;
    typedef std::ptrdiff_t difference_type;
    typedef size_t         size_type;

private:
    struct Node {
        Node(const_reference data = T(), Node* previous = NULL, Node* next = NULL)
            : data_(data), previous_(previous), next_(next) {}
        T data_;
        Node* previous_;
        Node* next_;
    };

public:
    /// const_iterator ///
    class const_iterator {
        friend class List<T>;
    public:
        const_iterator();
        const_iterator(const const_iterator& rhv);
        ~const_iterator();

        const_iterator& operator=(const const_iterator& rhv);
        const_reference operator*() const;
        Node* operator->() const;

        const_iterator& operator++();
        const_iterator  operator++(int);
        const_iterator& operator--();
        const_iterator  operator--(int);

        bool operator==(const const_iterator& rhv) const;
        bool operator!=(const const_iterator& rhv) const;

    protected:
        Node* getPtr() const;

    private:
        explicit const_iterator(Node* node);

    private:
        Node* ptr_;
    };

    /// iterator ///
    class iterator: public const_iterator {
        friend class List<T>;
    public:
        iterator();
        iterator(const iterator& rhv);
        ~iterator();

        iterator& operator=(const iterator& rhv);
        reference operator*() const;
        Node* operator->() const;

        iterator& operator++();
        iterator  operator++(int);
        iterator& operator--();
        iterator  operator--(int);

        bool operator==(const iterator& rhv) const;
        bool operator!=(const iterator& rhv) const;

    private:
        explicit iterator(Node* node);
    };

    /// const_reverse_iterator ///
    class const_reverse_iterator {
        friend class List<T>;
    public:
        const_reverse_iterator();
        const_reverse_iterator(const const_reverse_iterator& rhv);
        ~const_reverse_iterator();

        const_reverse_iterator& operator=(const const_reverse_iterator& rhv);
        const_reference operator*() const;
        Node* operator->() const;

        const_reverse_iterator& operator++();
        const_reverse_iterator  operator++(int);
        const_reverse_iterator& operator--();
        const_reverse_iterator  operator--(int);

        bool operator==(const const_reverse_iterator& rhv) const;
        bool operator!=(const const_reverse_iterator& rhv) const;

    protected:
        Node* getPtr() const;

    private:
        explicit const_reverse_iterator(Node* node);

    private:
        Node* ptr_;
    };

    /// reverse_iterator ///
    class reverse_iterator: public const_reverse_iterator {
        friend class List<T>;
    public:
        reverse_iterator();
        reverse_iterator(const reverse_iterator& rhv);
        ~reverse_iterator();

        reverse_iterator& operator=(const reverse_iterator& rhv);
        reference operator*() const;
        Node* operator->() const;

        reverse_iterator& operator++();
        reverse_iterator  operator++(int);
        reverse_iterator& operator--();
        reverse_iterator  operator--(int);

        bool operator==(const reverse_iterator& rhv) const;
        bool operator!=(const reverse_iterator& rhv) const;

    private:
        explicit reverse_iterator(Node* node);
    };

public:
    List();
    List(const size_type size, const_reference value = T());
    List(const int size, const_reference value = T());
    List(const List<T>& rhv);
    template <class InputIterator>
    List(InputIterator first, InputIterator last);
    ~List();

    reference front();
    const_reference front() const;
    reference back();
    const_reference back() const;

    void push_front(const_reference value);
    void push_back(const_reference value);
    void pop_front();
    void pop_back();
    void clear();
    void resize(const size_type count, const_reference value = T());
    void reverse();
    void swap(List<T>& rhv);

    iterator insert(iterator position, const_reference value);
    void     insert(iterator position, const size_type count, const_reference value);
    void     insert(iterator position, const int count, const_reference value);
    template <typename InputIterator>
    void insert(iterator position, InputIterator first, InputIterator last);

    iterator erase(iterator position);
    iterator erase(iterator first, iterator last);
    size_type size() const;
    size_type max_size() const;

    List<T>& operator=(const List<T>& rhv);
    bool operator==(const List<T>& rhv) const;
    bool operator!=(const List<T>& rhv) const;
    bool operator<(const List<T>& rhv)  const;
    bool operator<=(const List<T>& rhv) const;
    bool operator>(const List<T>& rhv)  const;
    bool operator>=(const List<T>& rhv) const;
    bool empty()                        const;

    const_iterator begin() const;
    const_iterator end()   const;
    const_reverse_iterator rbegin() const;
    const_reverse_iterator rend()   const;
    iterator begin();
    iterator end();
    reverse_iterator rbegin();
    reverse_iterator rend();

private:
    Node* begin_;
    Node* end_;
};

#include "../templates/List.cpp"
#endif /// __LIST_HPP__

