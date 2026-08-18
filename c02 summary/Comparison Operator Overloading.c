//! Comparison Operator Overloading :

/*
$ Comparison Operator Overloading defines how
  comparison operators behave for class objects.

$ It allows objects of the class to be compared
  using comparison operators.

$ In Exercise 02, the Fixed class overloads:

    operator>
    operator<
    operator>=
    operator<=
    operator==
    operator!=

$ Each comparison operator returns:

    bool

^ A comparison operation produces either:

    true
    false

! Comparison operators do not create a new object.

$ They receive:

    const Fixed& other

  to avoid copying the source object and to prevent
  modifying it.

! The member function is declared const because
  comparison only reads object data.

$ Since every Fixed object uses the same number of
  fractional bits, comparing the raw values gives
  the same result as comparing the represented values.

# Example :

    Fixed a(2);
    Fixed b(3);

    if (a < b)
    {
        ...
    }

^ The compiler translates it to:

    a.operator<(b);

# Typical implementation :

    return _fixedPointValue
        < other._fixedPointValue;

! Using the raw value is simpler and more efficient
  than converting both objects using toFloat().
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Defines comparison behavior for class objects.

~ Returns bool.

~ Receives const Fixed& to avoid copying.

~ Declared const because comparison only reads object data.

~ Compares the raw values directly.
*/


