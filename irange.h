/*
MIT License

Copyright (c) 2026-- LIU Qing

Permission is hereby granted, free of charge, to any person obtaining a copy
of this software and associated documentation files (the "Software"), to deal
in the Software without restriction, including without limitation the rights
to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
copies of the Software, and to permit persons to whom the Software is
furnished to do so, subject to the following conditions:

The above copyright notice and this permission notice shall be included in all
copies or substantial portions of the Software.

THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
SOFTWARE.
*/

#ifndef IRANGE_H_INCLUDED
#define IRANGE_H_INCLUDED
#include<iterator>
namespace lqtoy{
#if __cplusplus >= 202002L
#pragma message("Warning: Using `std::ranges::iota_view` would be a wiser choice.")
class [[deprecated]]  irange{
#else
class irange{
#endif
    const int b_;
    const int e_;
public:
    irange(int begin, int end):b_(begin),e_(end){};
    bool operator ==(const irange &rhs)const{return b_==rhs.b_ && e_==rhs.e_;};
    int size(){return e_-b_;};
    bool empty(){return e_==b_;};
    int operator [](int i) {return b_+i;};
    int front() {return b_;};
    int back() {return e_-1;};

    struct iterator{
        using iterator_category = std::random_access_iterator_tag;
        using value_type           = int;
        using difference_type   = int;
        using pointer                = void*;
        using reference             = int;
        iterator(int i):i_(i){};
        int operator *() const { return i_; }
        iterator operator +(int n)const{return iterator(i_+n);};
        iterator& operator +=(int n){ i_+=n; return *this;};
        iterator operator -(int n)const{return iterator(i_-n);};
        iterator& operator -=(int n){ i_-=n; return *this;};
        bool operator < (const iterator &rhs)const{return i_<rhs.i_;};
        bool operator <= (const iterator &rhs)const{return i_<=rhs.i_;};
        bool operator == (const iterator &rhs)const{return i_==rhs.i_;};
        bool operator != (const iterator &rhs)const{return i_!=rhs.i_;};
        bool operator > (const iterator &rhs)const{return i_>rhs.i_;};
        bool operator >= (const iterator &rhs)const{return i_>=rhs.i_;};
        int  operator -(const iterator &rhs)const{return i_-rhs.i_;};
        iterator &operator ++(){++i_;return *this; };
        iterator operator ++(int){auto r=*this; ++i_; return r;};
        iterator &operator --(){--i_;return *this; };
        iterator operator --(int){auto r=*this; --i_; return r;};
        private:
        int i_;
    };
    iterator begin() {return iterator(b_);};
    iterator end() {return iterator(e_);};
} ;
}

#endif // IRANGE_H_INCLUDED
