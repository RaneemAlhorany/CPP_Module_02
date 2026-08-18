//! Operator Overloading :

/*
$ Operator Overloading allows us to define how an
  operator behaves when used with objects of our own class.

$ It enables operators to work with user-defined types,
  such as classes.

$ Common overloadable operators include:

    operator+
    operator-
    operator*
    operator/
    operator=
    operator==
    operator<
    operator>

$ When you see:

    operator+

  Read it as:

    "The overloaded + operator."

$ Operator Overloading does NOT create new operators.

! You can only overload existing C++ operators.

# Example :

    class Number
    {
    public:
        Number operator+(const Number& other);
    };

    Number a(10);
    Number b(20);

    a + b;      // Calls operator+

^ The '+' operator now has a custom behavior
  for objects of class Number.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Operator Overloading defines how an existing operator
  behaves for a class.

~ It allows operators to work with user-defined types.

~ It only overloads existing C++ operators.

~ It does not create new operators.
*/






