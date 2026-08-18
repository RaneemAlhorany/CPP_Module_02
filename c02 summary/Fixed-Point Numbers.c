//! Fixed-Point Numbers :

/*
    $ A Fixed-Point Number represents fractional values
    using an integer and a fixed number of fractional bits.

    $ It combines the efficiency of integers with the
    ability to represent fractional values.

    $ Instead of storing the decimal value directly,
    it stores an integer representation of that value.

    $ The class stores only one integer value:

        int _fixedPointValue;

    $ The number of fractional bits determines where
    the fractional part is represented.

    # Example :

        static const int _fractionalBits = 8;

    ^ Every Fixed object uses the same number of
    fractional bits.

    ! The internal integer representation is called
    the raw value.

    ! The user works with decimal values, but the class
    stores an integer internally.

    ! The conversion between the integer representation
    and the decimal value is handled by the class.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Represents fractional values using an integer.

~ Stores the value internally as an int.

~ Uses a fixed number of fractional bits.

~ The internal integer is called the raw value.

~ The class handles all conversions automatically.
*/