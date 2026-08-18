//! Prefix Increment / Decrement :

/*
$ Prefix Increment (++) and Prefix Decrement (--)
  modify the current object before returning it.

$ In Exercise 02, they are overloaded as:

    Fixed& operator++();
    Fixed& operator--();

! They take no parameters because they operate on
  the current object (*this).

$ The object is modified first, then the updated
  object is returned.

! They return a reference (Fixed&) instead of a copy
  to avoid creating a new object.

^ Returning a reference allows chained operations.

# Example :

    ++a;
    ++++a;

^ The compiler translates:

    ++a;

to:

    a.operator++();

$ In the Fixed class, incrementing or decrementing
  changes the raw value by one.

! Prefix operators modify the object, so they are
  not declared const.

$ Prefix Increment/Decrement return:

    *this

  after the object has been modified.

$ Unlike arithmetic operators, Prefix Increment/
  Decrement modify the current object instead of
  creating a new one.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Modifies the current object before returning it.

~ Returns Fixed& to avoid creating a copy.

~ Returns the updated object.

~ Modifies the raw value by one.

~ Not declared const because it modifies the object.
*/


