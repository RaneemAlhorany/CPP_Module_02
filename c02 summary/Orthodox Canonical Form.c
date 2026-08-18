
//! Orthodox Canonical Form :
/*
$ Orthodox Canonical Form (OCF) is a C++ convention
  used when designing classes.

$ It is common to define the following four special
  member functions together:

    ClassName();                               // Default Constructor
    ClassName(const ClassName& other);         // Copy Constructor
    ClassName& operator=(const ClassName& other); // Copy Assignment Operator
    ~ClassName();                              // Destructor

$ These four functions manage the object's lifecycle.

# Responsibilities :

    Default Constructor
        ~ Creates a new object.

    Copy Constructor
        ~ Creates a new object from an existing object.

    Copy Assignment Operator
        ~ Copies data to an existing object.

    Destructor
        ~ Cleans up when the object is destroyed.

! Copy Constructor and Copy Assignment Operator
  are different functions and are called in different situations.

$ Canonical means:
    The standard or recommended form.

$ Orthodox means:
    The traditional or conventional C++ style.

! Not every class requires the Orthodox Canonical Form.

^ In the 42 School curriculum, if a class must follow
  the Orthodox Canonical Form, these four functions
  must be defined.
*/

////////////////////////////////////////////////////

//! Summary :

/*
~ Orthodox Canonical Form defines four special member functions.

~ It manages the object's lifecycle.

~ It consists of:
    - Default Constructor
    - Copy Constructor
    - Copy Assignment Operator
    - Destructor

~ It is the recommended traditional style in C++ for classes
  that manage object lifetime and copying.


               Orthodox Canonical Form
                        │
        ┌───────────────┼───────────────┐
        │               │               │
 Default Constructor  Copy Constructor  Copy Assignment
        │               │               │
        └───────────────┼───────────────┘
                        │
                   Destructor


Orthodox Canonical Form
        ↓
A class that defines the four special member functions:
    • Default Constructor
    • Copy Constructor
    • Copy Assignment Operator
    • Destructor

  
*/








