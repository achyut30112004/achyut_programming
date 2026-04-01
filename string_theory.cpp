/*Fuctions:
1.size():Returns the size of the string in bytes.
string_name.size()

2.length():Returns the length/ number of characters in the string, including spaces. (same as size()).
string_name.length()

3.push_back():Appends a character to the end of the string.
string_name.push_back('char')

4.pop_back():Removes the last character of the string.
string_name.pop_back()

5.resize():Resizes the string to the specified number of characters.
 If the new size is larger, it adds default characters ('\0').
 string_name.resize(new_size)

6.swap():Swaps the contents of two strings.
string_name1.swap(string_name2)

7.find():Searches for/ finds the first occurrence of a substring and returns its index.
 If not found, it returns std::string::npos.
string_name.find("substring")

8.erase():Removes/ erases a part of the string, starting from the given position.
string_name.erase(pos, len)

9.compare():Compares two strings lexicographically.
string_name.compare("another_string")

10.substr():Extracts a substring from the string. 
It returns a substring starting from a given position and of a specified length.
string_name.substr(pos, len)

11.at():Accesses the character at a specified position.
string_name.at(pos)

12.copy():Copies characters from a string into a char array.
string_name.copy(char_array, len, pos)

13.capacity():Returns the total capacity of the string, i.e., how many characters it can hold without reallocating memory.
string_name.capacity()

14.replace():Replaces part of the string with another string.
str.replace(pos, len, "new_str")

15.empty():Checks if the string is empty.
str.empty()

16.append():Adds another string to the end of the current string.
str.append("another_str")

17.shrink_to_fit():Reduces the capacity of the string to fit its size, releasing unused memory.
str.shrink_to_fit()

18.data():Returns a pointer to the underlying character array.
str.data()

19.c_str():Returns a C-style string (null-terminated character array) equivalent to the string object.
str.c_str()

20.begin():Returns an iterator to the first character of the string. Useful for iteration through the string.
string_name.begin()

21.end():Returns an iterator to the end of the string. (Marks the end of iteration.)
string_name.end()

22.rbegin():Returns a reverse iterator to the end of the string. Starts reverse iteration from the last character.
string_name.rbegin()

23.rend():Returns a reverse iterator to the beginning of the string.
string_name.rend()
*/
/*Operations On Strings Using String Functions In C++

The following functions are commonly used for input operations on strings:

    getline( ): It is used to read and store an input stream of characters (string including spaces) in the object memory.
    push_back( ): Using this function, you can add the single character passed to the end of the string.
    pop_back( ): This function is used to remove the last character from the string.
*/
/*
Capacity String Functions In C++

These functions are related to managing the storage capacity of strings in C++:

    capacity( ): This function returns the capacity that the compiler assigned to the string passed as argument.
    resize( ): Used to resize the string to the specified length/ number of characters.
    shrink_to_fit( ): This function reduces the current storage capacity of the string to its current size, releasing the excess space.
*/
/*
Iterator String Functions In C++
These functions provide access to string elements through iterators:

    begin(): This is one of the most commonly used iterator functions that returns an iterator to the start of the string.
    end(): It returns the iterator to the end of the string.
    rend( ): The outcome of this function is a reverse iterator that points to the string's beginning.
    rbegin( ): It retruns a reverse iterator that starts at the end of a string.
*/
/*
Manipulating String Functions In C++
These functions allow you to copy and swap strings in C++ programs:

    copy(“char array”, len, pos ): Copies a portion of the string into a char array.
     Three inputs are typically required: the target char array, the length to be copied, and the starting place inside the string to begin copying.
    swap( ): It swaps the  contents of one string with another string.
*/
/*
How To Convert Int To Strings In C++
In C++, converting an integer to a string can be essential when you need to concatenate numbers with text, display numerical values in a textual format, or store integers as strings. 
In this section, we will explore three common methods for converting integers to strings in C++ langauge:

    to_string()
    boost::lexical_cast
    stringstream class
*/