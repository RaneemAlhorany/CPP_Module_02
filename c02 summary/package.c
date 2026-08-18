//! Copy Constructor, Operator Overloading, Copy Assignment Operator, Self-assignment
/*

! Copy Constructor

    ? A special constructor in C++ that initializes a new object 
    ? as a copy of an existing object.

    % It is called when a new object is initialized from an existing object.

    $ Copy Constructor:
        Create a new object
             +
        Initialize it from another object

    ? Signature:
        ClassName(const ClassName& other);

    $ (&) is used to avoid copying the source object.
    $ (const) ensures that the source object is not modified through the reference.

    ~ Example:

        class MyClass {
        public:
            int data;
            MyClass(int value) : data(value) {}
            MyClass(const MyClass& other) : data(other.data) {}
        };

        int main() {
            MyClass obj1(42);
            MyClass obj2 = obj1;
            MyClass obj3(obj1);
        }

    ~ Both forms create a NEW object from an existing object.

    ? Difference:
        - Constructor initializes a new object.
        - Copy constructor initializes a new object from an existing object.

    ? Summary:
        - Creates a new object using an existing object.
        - Takes a const reference to the source object.
        - Called when a new object is initialized from an existing object.
        - The source object is not modified.

        
! Operator Overloading

    ~ Operator Overloading allows us to define how an operator behaves 
    ~ when used with objects of our own class.

    # It enables operators to work with user-defined types such as classes.

    ^ Common overloadable operators:
        operator+, 
        operator-, 
        operator*, 
        operator/, 
        operator=, 
        operator==, 
        operator<, 
        operator>

    ? Read operator+ as: "The overloaded + operator."

    $ Operator Overloading does NOT create new operators.
    $ You can only overload existing C++ operators.

    ~ Example:

        class Number {
        public:
            Number operator+(const Number& other);
        };

        Number a(10);
        Number b(20);

        a + b;

    # Summary:
        * Defines how an existing operator behaves for a class.
        * Allows operators to work with user-defined types.
        * Only existing C++ operators can be overloaded.
        * Does not create new operators.

! Copy Assignment Operator

    ? A special member function in C++ that copies the contents of one object to an existing object.

    % It is called when an existing object is assigned from another object.

    ~ Signature:
        ClassName& operator=(const ClassName& other);

        operator= overloads the assignment operator (=).
        other represents the source object.
        Returns a reference to the current object.

    ? The copy assignment operator is called only after the destination object has already been created.

    # Example:
        MyClass obj1;
        MyClass obj2;
        obj2 = obj1;

    $ Difference:
        - Copy Constructor: Creates a NEW object.
        - Copy Assignment Operator: Copies data to an EXISTING object.

    * Summary:
        - Copies data from a source object to an existing object.
        - Uses the assignment operator (=).
        - Returns a reference to the current object.
        - Does not create a new object.

! Self-assignment

    ^ Self-assignment occurs when an object is assigned to itself.

    # Example:
        obj = obj;

    ~ Destination object == Source object.

    ? Detected using:
        if (this != &other)

        this points to the current object.
        other is a reference to the source object.
        &other gets the address of the source object.

    * The addresses are compared to determine whether both refer to the same object.

        If different: copy data.
        If same: do nothing.

    ^ This prevents unnecessary copying and becomes important when the class manages resources such as dynamic memory, 
        ^ arrays, file handles, or other owned resources.

    ~ Summary:
        - Assigning an object to itself.
        - Detected using if (this != &other).
        - this points to the current object.
        - &other is the address of the source object.
        - If both addresses are equal, no copy is performed.
        - Prevents unnecessary copying.
*/