//! Copy Constructor :

/*
$ A special constructor in C++ that initializes a
  new object as a copy of an existing object.

$ It is called when a new object is initialized
  from an existing object.

% Copy Constructor :
    Create a new object
         +
    Initialize it from another object

! The copy constructor has the following signature:

    ClassName(const ClassName& other);

$ & is used to avoid copying the source object.

$ const ensures that the source object is not modified
  through the reference.

# Example :

    class MyClass {
    public:
        int data;

        MyClass(int value) : data(value) {}

        MyClass(const MyClass& other)
            : data(other.data) {}
    };

    int main()
    {
        MyClass obj1(42);

        MyClass obj2 = obj1;  // Calls the copy constructor.
        MyClass obj3(obj1);   // Also calls the copy constructor.

        return 0;
    }

$ Both forms create a NEW object from an existing object,
  so the copy constructor is used.

$ Difference between a constructor and a copy constructor :

    ~ A constructor initializes a new object.

    ~ A copy constructor initializes a new object
      from an existing object.
*/

//! Summary :

/*
~ The Copy Constructor creates a new object
  using an existing object.

~ It takes a const reference to the source object.

~ It is called when a new object is initialized
  from an existing object.

~ The source object is not modified.
*/
