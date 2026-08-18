//! Bit Shifting :

/*
$ Bit Shifting moves the bits of an integer to the
  left or right.

$ Left Shift (<<) moves all bits to the left.

^ value << n

    = value × 2ⁿ

$ Right Shift (>>) moves all bits to the right.

^ value >> n

    = value ÷ 2ⁿ

^ Each shift changes the value by a power of two.

! For integer values, right shifting discards any
  remainder that would result from division.

$ In Fixed-Point Numbers, bit shifting is used to
  convert between the real value and its raw value.

# Example :

    static const int _fractionalBits = 8;

    5 << 8   -> 1280
    0101 --> 0101 0000 0000 -> so the result : 1280

    1280 >> 8 -> 5
    0101 0000 0000 -> 0101 -> so the result : 5 


! In this exercise, _fractionalBits is fixed to 8,
  so values are multiplied or divided by 2⁸ (256).

^ The number of shifted bits is determined by
  _fractionalBits.
*/

////////////////////////////////////////////////////

//! Summary :

/*
    ~ << shifts bits to the left.

    ~ >> shifts bits to the right.

    ~ Left shift multiplies by 2ⁿ.

    ~ Right shift divides by 2ⁿ.

    ~ Used to convert between values and their raw
    representation in Fixed-Point Numbers.
*/



