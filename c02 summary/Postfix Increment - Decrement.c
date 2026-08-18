//! Postfix Increment / Decrement :

/*
$ Postfix Increment (++) and Postfix Decrement (--)
  return the current object before modifying it.

$ In Exercise 02, they are overloaded as:

    Fixed operator++(int);
    Fixed operator--(int);

! The int parameter is only used to distinguish
  Postfix from Prefix.

! Its value is not used inside the function.

^ The compiler translates:

    a++;

to:

    a.operator++(0);

$ A copy of the current object is created before
  the object is modified.

^ The saved copy is returned after the current
  object has been updated.

! They return a Fixed object instead of Fixed&
  because they must return the original value,
  not the modified object.

# Example :

    Fixed a(5);

    Fixed b = a++;

^ After execution:

    a = 6
    b = 5

$ Unlike Prefix Increment/Decrement, Postfix
  returns the object before modification.

! Postfix operators modify the object, so they are
  not declared const.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Returns the object before modification.

~ Creates a copy before modifying the object.

~ Returns Fixed, not Fixed&.

~ Uses an int parameter to distinguish it from Prefix.

~ Not declared const because it modifies the object.
*/







