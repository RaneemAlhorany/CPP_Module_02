//! Arithmetic Operator Overloading :

/*
$ Arithmetic Operator Overloading defines how
  arithmetic operators behave for class objects.

$ It allows objects of the class to perform
  arithmetic operations.

$ In Exercise 02, the Fixed class overloads:

    operator+
    operator-
    operator*
    operator/

$ Each arithmetic operator returns:

    Fixed

^ An arithmetic operation produces a new Fixed object.

^ The original objects remain unchanged.

! Arithmetic operators do not modify either operand.

$ They receive:

    const Fixed& other

  to avoid copying the source object and to prevent
  modifying it.

! The member function is declared const because
  arithmetic operations only read object data.

$ Addition and subtraction operate directly on
  the raw values because both objects use the same
  scaling factor.

$ Multiplication requires removing one scaling factor
  because multiplying two raw values produces a value
  scaled by 2^(2 × fractionalBits).

$ Division requires restoring the scaling factor
  because dividing two raw values removes the scaling
  factor completely.

! Multiplication may use a larger integer type
  during the calculation to reduce the risk of overflow.

# Example :

    Fixed a(2.5f);
    Fixed b(1.25f);

    Fixed c = a + b;
    Fixed d = a - b;
    Fixed e = a * b;
    Fixed f = a / b;

^ The compiler translates:

    a + b

to:

    a.operator+(b);
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Defines arithmetic behavior for class objects.

~ Returns a new Fixed object.

~ Receives const Fixed& to avoid copying.

~ Declared const because it only reads object data.

~ Addition and subtraction operate directly on raw values.

~ Multiplication removes one scaling factor.

~ Division restores the scaling factor before dividing.
*/


