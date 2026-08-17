//question leetcode 125

/*
==================================================
            LeetCode 125 - Valid Palindrome
==================================================

Question:

Given a string, return true if it is a palindrome,
otherwise return false.

Conditions:

✔ Ignore spaces.
✔ Ignore special characters.
✔ Ignore punctuation.
✔ Ignore case (A == a).

--------------------------------------------------
Examples
--------------------------------------------------

Input:

"A man, a plan, a canal: Panama"

Processed String:

amanaplanacanalpanama

Output:

true

------------------------------

Input:

"race a car"

Processed String:

raceacar

Output:

false

--------------------------------------------------
Approach (Two Pointer)
--------------------------------------------------

1. Place one pointer at the beginning.
2. Place another pointer at the end.
3. Ignore all non-alphanumeric characters.
4. Convert both characters to lowercase.
5. Compare them.
6. If they are different → Not Palindrome.
7. Otherwise move both pointers.
8. Continue until both pointers cross.

Time Complexity:

O(n)

Space Complexity:

O(1)

--------------------------------------------------
Functions Required
--------------------------------------------------

✔ toLowerCase(char ch)

Converts uppercase letters to lowercase.

Example:

'A' → 'a'

------------------------------

✔ valid(char ch)

Returns true if the character is:

• A-Z
• a-z
• 0-9

Otherwise returns false.

------------------------------

✔ checkPalindrome(string s)

Uses the Two Pointer approach to check
whether the string is a palindrome.

--------------------------------------------------
Visualization
--------------------------------------------------

Input:

"A man, a plan, a canal: Panama"

s                               e
↓                               ↓

A man, a plan, a canal: Panama

A == a ✔

Move both pointers

 s                           e
 ↓                           ↓

A man, a plan, a canal: Panama

Skip spaces
Skip commas
Skip ':'

Compare only letters and digits.

Eventually:

amanaplanacanalpanama

↓

Palindrome ✅

--------------------------------------------------
Important Functions Used
--------------------------------------------------

isalnum(ch)
    // Checks whether a character is
    // a letter or a digit.

tolower(ch)
    // Converts uppercase to lowercase.

--------------------------------------------------
Easy Trick
--------------------------------------------------

Ignore:

❌ Spaces
❌ Commas
❌ Full Stops
❌ Symbols
❌ Uppercase / Lowercase

Compare only:

✔ Letters
✔ Numbers

--------------------------------------------------
Interview Tip
--------------------------------------------------

This is a classic Two Pointer problem.

Whenever you see:

✔ Palindrome
✔ Reverse Comparison
✔ Compare Front & Back

Think:

Two Pointer Technique.
==================================================
*/