//! toFloat() :

/*
$ toFloat() converts the raw value back to its
  floating-point representation.

$ It returns the represented value as a float.

$ The raw value is converted by dividing it by:

    2^_fractionalBits

# Example :

    _fixedPointValue = 960

    _fractionalBits = 8

    960 / 256.0 = 3.75

$ The raw value is first converted to float to
  avoid integer division.

! Without converting to float, integer division
  would discard the fractional part.

^ toFloat() does not modify the object.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Converts the raw value to a float.

~ Divides the raw value by 2^_fractionalBits.

~ Casts the raw value to float before division.

~ Does not modify the object.
*/