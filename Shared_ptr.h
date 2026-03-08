#ifndef SHARED_PTR_H
#define SHARED_PTR_H

#include <iostream>

template<typename T>
class SharedPtr
{
private:
    T* ptr;
    int* refCount;

    void release()
    {
        if(refCount)
        {
            (*refCount)--;

            if(*refCount == 0)
            {
                delete ptr;
                delete refCount;

                std::cout << "Memory released\n";
            }
        }
    }

public:

    // Constructor
    explicit SharedPtr(T* p = nullptr)
    {
        ptr = p;

        if(p)
            refCount = new int(1);
        else
            refCount = nullptr;
    }

    // Copy Constructor
    SharedPtr(const SharedPtr& other)
    {
        ptr = other.ptr;
        refCount = other.refCount;

        if(refCount)
            (*refCount)++;
    }

    // Move Constructor
    SharedPtr(SharedPtr&& other)
    {
        ptr = other.ptr;
        refCount = other.refCount;

        other.ptr = nullptr;
        other.refCount = nullptr;
    }

    // Copy Assignment
    SharedPtr& operator=(const SharedPtr& other)
    {
        if(this != &other)
        {
            release();

            ptr = other.ptr;
            refCount = other.refCount;

            if(refCount)
                (*refCount)++;
        }

        return *this;
    }

    // Move Assignment
    SharedPtr& operator=(SharedPtr&& other)
    {
        if(this != &other)
        {
            release();

            ptr = other.ptr;
            refCount = other.refCount;

            other.ptr = nullptr;
            other.refCount = nullptr;
        }

        return *this;
    }

    // Destructor
    ~SharedPtr()
    {
        release();
    }

    // Dereference
    T& operator*()
    {
        return *ptr;
    }

    T* operator->()
    {
        return ptr;
    }

    // Get raw pointer
    T* get() const
    {
        return ptr;
    }

    // Reference count
    int use_count() const
    {
        return refCount ? *refCount : 0;
    }

    // Reset pointer
    void reset(T* p = nullptr)
    {
        release();

        ptr = p;

        if(p)
            refCount = new int(1);
        else
            refCount = nullptr;
    }
};

#endif
