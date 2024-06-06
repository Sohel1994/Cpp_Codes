#include<iostream>
#include<bits/stdc++.h>

using namespace std;

template <class T>
class Vector
{
         T * v;
         int size;
         public:
         Vector (int m);
         Vector(T *a, int m);
         T operator* (Vector &y);
         T min();
         void display(void);

};

template <class T>
Vector <T>:: Vector(int m)
{
    size = m ;
    v = new T [size];
    
        for (int i= 0 ; i < size ; i++)
        {
            v[i]= 0;
        }

}


template <class T>
T Vector <T>:: min()
{
    T m = v[0]; 
    cout << " in min fun "<<"\n";
    for ( int i = 0 ; i< size ; i++)
    {
        if (m >= v[i])
        {
            cout << v[i] << " ";
            m = v[i];
        }
    }
    return m;
}

template <class T>
Vector <T>:: Vector(T *a , int m)
{
    size = m ;
    for ( int i = 0; i < size ; i++)
    {
         v[i]= a[i];
    }
}

template <class T>
T Vector<T> :: operator* (Vector &y)
{
    T sum = 0;
    for (int i = 0 ; i < size ; i++)
    {
        sum = sum + ((this->v[i] ) * (y.v[i]));
        return sum;
    }
}

template <class T>
void Vector<T>:: display()
{
    for( int i = 0; i < size ; i++)
    {
       cout<< v[i] << " ";
    }
    cout << "\n";
}
int main()
{
    Vector<int> v1(5);
    int x[5] = {6, 2, 3, 3, 5};
    Vector<int> v2(x, 5);
    v2.display();
    
    int min = v2.min();
    
    cout << "min of vector "<< min << "\n";

}

