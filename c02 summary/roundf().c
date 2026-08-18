//! roundf() :

/*
$ roundf() rounds a floating-point value to the
  nearest integer value and returns the result
  as a float.

$ In Exercise 01, it is used when converting a
  floating-point value into a Fixed object.

$ After multiplying the value by 2^_fractionalBits,
  the result may contain a fractional part.

! Since _fixedPointValue stores an integer,
  the floating-point value must be rounded
  before being stored.

# Example :

    roundf(3.2f);      // 3
    roundf(3.8f);      // 4
    roundf(3.5f);      // 4
    roundf(-2.7f);     // -3

# Fixed Example :

    3.2f × 256 = 819.2

    roundf(819.2f) = 819

    _fixedPointValue = 819;

$ Without roundf():

    (int)819.8f = 819

$ With roundf():

    roundf(819.8f) = 820

! Casting to int truncates the fractional part,
  while roundf() rounds to the nearest integer.

^ Using roundf() provides a more accurate integer
  representation of the original floating-point value.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ roundf() rounds a floating-point value to the
  nearest integer value.

~ Returns the rounded value as a float.

~ Used before storing a floating-point value
  in _fixedPointValue.

~ Provides better precision than casting to int.
*/