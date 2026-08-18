//! Copy Assignment Operator :

/*
$ A special member function in C++ that copies the
  contents of one object to an existing object.

$ It is called when an existing object is assigned
  from another object.

! The copy assignment operator has the following signature:

    ClassName& operator=(const ClassName& other);

$ operator= overloads the assignment operator (=).

$ other represents the source object.

$ It returns a reference to the current object.

! The copy assignment operator is called only after
  the destination object has already been created.

# Example :

    MyClass obj1;
    MyClass obj2;

    obj2 = obj1;    // Calls the copy assignment operator.

$ Difference between Copy Constructor and
  Copy Assignment Operator :

    ~ Copy Constructor:
        Creates a NEW object from an existing object.

    ~ Copy Assignment Operator:
        Copies data to an EXISTING object.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Copies data from a source object
  to an existing object.

~ Uses the assignment operator (=).

~ Returns a reference to the current object.

~ Does not create a new object.
*/

