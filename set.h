#ifndef SET_H
#define SET_H

#include "avltree.h"

/*
* Program name: set.h
* Author: Sahar Musleh
* Date last updated: 4/28/2026
* Purpose: Define a templated Set class that uses an AVLTree
*/

template <typename T>
class Set
{
private:
    AVLTree<T> tree;

public:
    class Iterator
    {
    private:
        typename AVLTree<T>::Iterator it;

    public:
        Iterator(typename AVLTree<T>::Iterator iter) : it(iter) {}

        Iterator& operator++()
        {
            ++it;
            return *this;
        }

        T operator*() const
        {
            return *it;
        }

        bool operator!=(const Iterator& other) const
        {
            return it != other.it;
        }
    };

    void insert(const T& value)
    {
        tree.insert(value);
    }

    Iterator begin() const
    {
        return Iterator(tree.begin());
    }

    Iterator end() const
    {
        return Iterator(tree.end());
    }
};

#endif
