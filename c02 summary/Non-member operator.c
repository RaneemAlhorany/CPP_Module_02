//! Non-member operator<< :

/*
$ In Exercise 01, operator<< is overloaded to allow
  Fixed objects to be printed using output streams.

# Example :

    Fixed a(5);

    std::cout << a;

^ The compiler translates it to:

    operator<<(std::cout, a);

! operator<< is implemented as a non-member function
  because the left operand is std::ostream, not Fixed.

$ It receives:

    std::ostream& out

  The output stream used to write the value.

$ It also receives:

    const Fixed& fixed

  The Fixed object to be printed.

! It returns std::ostream& so output operations
  can be chained.

# Example :

    std::cout << a << b << c;

$ In Exercise 01, operator<< prints:

    fixed.toFloat();

! It relies on toFloat() to convert the internal
  raw value into its floating-point representation.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Allows Fixed objects to be printed using output streams.

~ Implemented as a non-member function.

~ Returns std::ostream& to support chained output.

~ Prints the value using fixed.toFloat().
*/