//! static_cast :

/*
$ static_cast is the C++ operator used to perform
  an explicit type conversion.

$ It converts a value from one type to another
  when the conversion is allowed by the compiler.

# Example :

    int number = 5;

    float value = static_cast<float>(number);

^ Result:

    5 -> 5.0f

$ In Exercise 01, it is commonly used instead of
  C-style casts.

# Example :

    static_cast<float>(_fixedPointValue)

Instead of:

    (float)_fixedPointValue

! static_cast makes the conversion explicit,
  improving readability and type safety.

$ Difference between Conversion Constructor and
  static_cast:

    Conversion Constructor:

        Another Type -> Class Object

    static_cast:

        One Type -> Another Type

! static_cast only converts the value to another type.

! It does not create an object of the class.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Performs an explicit type conversion.

~ Converts a value from one type to another.

~ Preferred over C-style casts in C++.

~ Does not create a class object.
*/

