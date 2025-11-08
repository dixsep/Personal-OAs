//
// Created by Saluvaji Vishal on 04/11/25.
//

#include "prac.hpp"

#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define ll long long int

int add(int a, int b){

    // stack frame : block of memory which holds all the info for the function to execute.
    // local var, return address, values passed into function

    // creating and destroying the stack frame

    // stack frame is created on call stack ( stack of stack frames )

    // after execution stack frame is popped out from call stack

    return 2;
}

void C(){

}

void B(){
    C();
}

void A(){
    B();
}

class Base{
private:

    const int m_x;
    int m_y{};
public:

    Base(): m_x{0}, m_y{0}{

        // default constructor.
    }

    Base(int x) : Base(x, 0){

        // delegate OR initialize not both.
    }

    Base(int x, int y) : m_x{x}, m_y{y}{

    }

    void sayHi(){

        cout << "Hola Peeps !! \n";
    }
};

void convert(Base b){

    b.sayHi();
}

int get(char ch){

    return ch;
}

enum Color{

    red,
    blue,
    green,
    yellow
};

void fun1(int a){

    cout << "Integer called \n";
}

void fun2(int* a){

    cout << "Pointer is called \n";
}


struct desc{
     bool operator() (const int &x, const int &y) const{
         return x > y;
     }
};

// desc, custom are comparators

// internally RBTs use or create comparator objects

struct custom{
    bool operator() (const int &x, const int &y) const {

        string X = to_string(x); string Y = to_string(y);

        if(X[0] > Y[0]){
            return x < y;
        }

        return x > y;
    }
};

class aesc{
public:

    bool operator()(const int &x, const int &y) const {
        return x < y;

        // x has lower priority than y
    }
};

template < typename T>
class Queue{

private:
    vector < T > v;

public:

    void push(T val){
        v.push_back(val);
    }
};

class bb{
public:

    int operator() (int x, int y){

        // bb b; b(x, y)

        return x + y;
    }

    int operator[] (int x){

        // bb b: b[x]

        return x + 23;
    }
};

class Solution {
public:

    void dfs(int u, int p, vector < int > adj[], vector < int > &par){

        par[u] = p;

        for(auto &v : adj[u]){
            if(v != p){
                dfs(v, u, adj, par);
            }
        }
    }
    double frogPosition(int n, vector<vector<int>>& edges, int t, int target) {

        target --;

        vector < int > adj[n];

        for(auto &ele : edges){
            ele[0] --; ele[1] --;
            adj[ele[0]].pb(ele[1]);
            adj[ele[1]].pb(ele[0]);
        }

        vector < int > par(n, -1);

        dfs(0, -1, adj, par);

        vector < int > path;

        while(target != 0){
            path.pb(par[target]);
            target = par[target];
        }

        int sz = path.size();

        reverse(path.begin(), path.end());

        if(t < sz){
            return 0.0;
        } else if(t > sz){

            if(adj[target].size() == 1){
                double ans = 1.0/double(adj[0].size());

                for(int i = 1; i < sz; ++i){
                    double val = 1.0/double(adj[path[i]].size() - 1);
                    ans = ans * val;
                }

                return ans;
            } else {
                return 0.0;
            }
        }  else {

            double ans = 1.0/double(adj[0].size());

            for(int i = 1; i < sz; ++i){
                double val = 1.0/double(adj[path[i]].size() - 1);
                ans = ans * val;
            }

            return ans;
        }
    }
};

class Base1{
public:

    int m_x{};
};

class Derived : public Base1{
private:
    int m_z;
public:

    Derived(int x, int z) : m_z{z}{
        m_x = 0;
    }

    // Base class data members should be constructed by base members only
    // m_x is inherited by Derived class but owned and constructed by Base class only !!!.
};

class Base2{
public:
    Base2(int x){
        cout << "Base : " << x << "\n";
    }
};

class Derived1 : virtual public Base2{
public:
    Derived1(int d, int x) : Base2(x) {

        cout << "Derived1 : " << d << "\n";
    }
};

class Derived2 : virtual public Base2{
public:
    Derived2(int d, int x) : Base2 {x}{

        cout << "Derived2 : " << d << "\n";
    }
};

class Foo : public Derived1, public Derived2{
public:

    Foo(int f, int d, int x) : Derived1(d, x),
                               Derived2(d, x), Base2{x}{
        cout << "Foo : " << f << "\n";
    }
};

int main(){
//
//
//   int res =  add(1, 2);
//
//
//    //call stack : main() -> A() -> B() -> C()
//
//    //cout << __cplusplus;
//
//    // l value : appears on LHS of assignment operator
//
//    // r value : temp value or Literal, RHS of an assignment operator
//
//    convert(23);   // converts INT to Base object converting constructors. default ( explicit )
//
//
//    // this : const pointer to non const value ( non const methods )
//    // this : const pointer to const value ( const methods ) as they cannot modify the objects attributes.
//
//    Color apple = red;   // 0
//    Color sky = blue;    // 1
//    Color leaf = green;  // 2

     Foo f(1, 2, 3);

     // construct virtual base classes
     // then base classes from left to right
     // then other


}