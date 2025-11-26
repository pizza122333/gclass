#ifndef GCLASS1_H
#define GCLASS1_H

template <class T1, class T2>
class GClass1 {
    T1 data1;
    T2 data2;
public:
    GClass1();
    void set(T1 a, T2 b);
    void get(T1& a, T2& b);
    void swap();
};

template <class T1, class T2>
GClass1<T1, T2>::GClass1() {
    data1 = 0;
    data2 = 0;
}

template <class T1, class T2>
void GClass1<T1, T2>::set(T1 a, T2 b) {
    data1 = a;
    data2 = b;
}

template <class T1, class T2>
void GClass1<T1, T2>::get(T1& a, T2& b) {
    a = data1;
    b = data2;
}

template <class T1, class T2>
void GClass1<T1, T2>::swap() {
    T1 temp = data1;
    data1 = data2;
    data2 = temp;
}

#endif
