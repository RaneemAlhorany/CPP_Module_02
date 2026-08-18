//! Static min() / max() :

/*
$ min() and max() are static member functions that
  return the smaller or larger of two Fixed objects.

$ They are declared static because they do not
  operate on a specific object.

! Since they are called using the class name,
  they have no this pointer.

# Example :

    Fixed::min(a, b);
    Fixed::max(a, b);

^ They are called without creating a Fixed object
  to invoke the function.

$ Instead of returning a copy, they return a
  reference to the selected object.

! Returning a reference avoids creating an
  unnecessary copy.

^ The returned reference refers to the original
  object, not a copy.

$ Two overloads are provided:

    Fixed& min(Fixed& a, Fixed& b);

    const Fixed& min(const Fixed& a,
                     const Fixed& b);

$ The non-const version returns a modifiable
  reference.

$ The const version returns a const reference,
  preserving const-correctness.

! A const object cannot be returned as a
  non-const reference.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ min() and max() return the smaller or larger object.

~ They are static because they do not operate on
  a specific object.

~ They return a reference to avoid copying.

~ The returned reference refers to the original
  object.

~ Two overloads support both const and non-const
  objects.
*/

