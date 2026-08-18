//! Self-assignment :

/*
$ Self-assignment occurs when an object is assigned
  to itself.

# Example :

    obj = obj;

^ Destination object == Source object.

$ During the copy assignment operator,
  self-assignment is detected using:

    if (this != &other)

$ this points to the current object.

$ other is a reference to the source object.

$ &other gets the address of the source object.

! this and &other are compared because we need to know
  whether they refer to the same object in memory,
  not whether their values are equal.

^ If the objects are different:
      Copy the data.

^ If they are the same object:
      Do nothing.

! This check prevents unnecessary copying and becomes
  important when the class manages resources such as:

    - Dynamic memory
    - Arrays
    - File handles
    - Other owned resources
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Self-assignment means assigning an object to itself.

~ It is detected using:
      if (this != &other)

~ this points to the current object.

~ &other is the address of the source object.

~ If both addresses are equal, no copy is performed.

~ Prevents unnecessary copying and protects resource-managing classes.
*/


