//! Static Const Data Member :

/*
$ A static data member can also be declared as const.

$ It belongs to the class, not to individual objects.

$ Since it is const, all objects share the same
  immutable value.

# Example :

    class Fixed
    {
    private:
        static const int _fractionalBits = 8;
    };

^ Every Fixed object uses the same value of
  _fractionalBits.

$ This combination is commonly used when a class
  needs one constant value shared by all objects.

! Because the value is constant, it cannot be
  modified after initialization.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Belongs to the class.

~ Shared by all objects.

~ Stores one constant value.

~ Used for constants shared by every object.
*/