//! toInt() :

/*
$ toInt() converts the raw value back to its
  integer representation.

$ It returns the represented value as an int.

$ The raw value is converted by shifting it
  to the right by _fractionalBits.

# Example :

    _fixedPointValue = 1280

    _fractionalBits = 8

    1280 >> 8 = 5

# Another Example :

    _fixedPointValue = 960

    960 >> 8 = 3

! The fractional part is discarded.

$ toInt() performs the reverse operation of the
  integer conversion constructor.

^ toInt() does not modify the object.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Converts the raw value to an integer.

~ Uses right bit shifting (>> _fractionalBits).

~ Returns the represented value as an int.

~ Does not modify the object.
*/