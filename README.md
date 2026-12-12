# Striver A2Z | C++ practice

[Open the live sheet](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

453 practice starters follow the published C++ interfaces. The 42 lesson exercises and five bonus problems are original practice prompts. The 16 contest entries link back to the sheet.

## Run the tests

Complete the TODO in one file and remove the placeholder throw. Each main() runs two independent tests and prints PASS or FAIL, followed by the total. Exit code 0 means both passed. Keep practice_tests.hpp in the DSA root. For online submissions, copy only the required class.

Run from the DSA folder in PowerShell. Change the source path for another problem. This uses the installed MSYS2 compiler because some Daily leetcode solutions use C++23.

~~~powershell
$env:Path = 'C:\msys64\ucrt64\bin;' + $env:Path
g++ -std=c++23 '03_Arrays/03_FAQs_Medium/10_Two_Sum.cpp' -o "$env:TEMP/practice.exe"
if ($LASTEXITCODE -eq 0) { & "$env:TEMP/practice.exe" }
~~~

For patterns, match the displayed rows and indentation. Trailing spaces are ignored. Tree fixtures use level order with -999999 for missing children. You can add more cases by copying a tests.check block in main().

## 1. Beginner Problems


### 1. Fundamentals of Programming

- [ ] [Breaking The Myth - addTwoNumbers](01_Beginner_Problems/01_Fundamentals_of_Programming/01_Breaking_The_Myth_addTwoNumbers.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/breaking-the-myth?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=1ie4NCszbKQ)
- [ ] [Programming and What Are Computers? - secondsInHours](01_Beginner_Problems/01_Fundamentals_of_Programming/02_Programming_and_What_Are_Computers_secondsInHours.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/programming-and-what-are-computers?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=Wr_P53PRBMU)
- [ ] [How to Think Like a Programmer - maxOfThree](01_Beginner_Problems/01_Fundamentals_of_Programming/03_How_to_Think_Like_a_Programmer_maxOfThree.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/how-to-think-like-a-programmer?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=4oeruUkBJdE)
- [ ] [Flowcharts and Pseudocode - isLeapYear](01_Beginner_Problems/01_Fundamentals_of_Programming/04_Flowcharts_and_Pseudocode_isLeapYear.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/flowcharts-and-pseudocode?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=Lf9kpRqkkmQ)
- [ ] [Flowchart Problem-Solving - classifyTriangle](01_Beginner_Problems/01_Fundamentals_of_Programming/05_Flowchart_Problem_Solving_classifyTriangle.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/flowchart-problem-solving?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=N84O4EuJ45w)
- [ ] [Dry Runs, Edge Cases and Debugging - firstNegativeIndex](01_Beginner_Problems/01_Fundamentals_of_Programming/06_Dry_Runs_Edge_Cases_and_Debugging_firstNegativeIndex.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/dry-runs-edge-cases-and-debugging?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=WYMmbu9r2Ek)
- [ ] [Programming Languages and Choosing a Path - celsiusToFahrenheit](01_Beginner_Problems/01_Fundamentals_of_Programming/07_Programming_Languages_and_Choosing_a_Path_celsiusToFahrenheit.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/programming-languages-and-choosing-a-path?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=4j76dXjfuVc)

### 2. Language Basics

- [ ] [Learn C++ - printMultiplicationTable](01_Beginner_Problems/02_Language_Basics/01_Learn_C_Plus_Plus_printMultiplicationTable.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/learn-cpp?source=strivers-a2z-dsa-sheet)
- [ ] [Learn Java - sumEvenValues](01_Beginner_Problems/02_Language_Basics/02_Learn_Java_sumEvenValues.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/learn-java?source=strivers-a2z-dsa-sheet)
- [ ] [Learn Python - squaresUpTo](01_Beginner_Problems/02_Language_Basics/03_Learn_Python_squaresUpTo.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/learn-python?source=strivers-a2z-dsa-sheet)

### 3. Logic Building (Patterns)

- [ ] [Easy and Medium - printHollowSquare](01_Beginner_Problems/03_Logic_Building_Patterns/01_Easy_and_Medium_printHollowSquare.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/easy-and-medium?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Hard - printHollowDiamond](01_Beginner_Problems/03_Logic_Building_Patterns/02_Hard_printHollowDiamond.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/hard?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)

### 4. Patterns

- [ ] [Pattern 1](01_Beginner_Problems/04_Patterns/01_Pattern_1.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-1?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 2](01_Beginner_Problems/04_Patterns/02_Pattern_2.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-2?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 3](01_Beginner_Problems/04_Patterns/03_Pattern_3.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-3?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 4](01_Beginner_Problems/04_Patterns/04_Pattern_4.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-4?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 5](01_Beginner_Problems/04_Patterns/05_Pattern_5.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-5?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 6](01_Beginner_Problems/04_Patterns/06_Pattern_6.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-6?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 7](01_Beginner_Problems/04_Patterns/07_Pattern_7.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-7?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 8](01_Beginner_Problems/04_Patterns/08_Pattern_8.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-8?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 9](01_Beginner_Problems/04_Patterns/09_Pattern_9.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-9?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 10](01_Beginner_Problems/04_Patterns/10_Pattern_10.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-10?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 11](01_Beginner_Problems/04_Patterns/11_Pattern_11.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-11?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 12](01_Beginner_Problems/04_Patterns/12_Pattern_12.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-12?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 13](01_Beginner_Problems/04_Patterns/13_Pattern_13.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-13?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 14](01_Beginner_Problems/04_Patterns/14_Pattern_14.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-14?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 15](01_Beginner_Problems/04_Patterns/15_Pattern_15.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-15?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 16](01_Beginner_Problems/04_Patterns/16_Pattern_16.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-16?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 17](01_Beginner_Problems/04_Patterns/17_Pattern_17.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-17?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 18](01_Beginner_Problems/04_Patterns/18_Pattern_18.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-18?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 19](01_Beginner_Problems/04_Patterns/19_Pattern_19.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-19?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 20](01_Beginner_Problems/04_Patterns/20_Pattern_20.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-20?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 21](01_Beginner_Problems/04_Patterns/21_Pattern_21.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-21?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)
- [ ] [Pattern 22](01_Beginner_Problems/04_Patterns/22_Pattern_22.cpp) · [Practice](https://takeuforward.org/practice/dsa/pattern-22?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=tNm_NNSB3_w&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=3)

### 5. Time Complexity

- [ ] [Theory with examples - countPairsWithEqualValues](01_Beginner_Problems/05_Time_Complexity/01_Theory_with_examples_countPairsWithEqualValues.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/theory-with-examples?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/FPu9Uld7W-E)

### 6. Standard Libraries & Collections

- [ ] [STL - sortedUniqueValues](01_Beginner_Problems/06_Standard_Libraries_and_Collections/01_STL_sortedUniqueValues.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/stl?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=RRVYpIET_RU)
- [ ] [Java Collections - preserveFirstOccurrences](01_Beginner_Problems/06_Standard_Libraries_and_Collections/02_Java_Collections_preserveFirstOccurrences.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/java-collections?source=strivers-a2z-dsa-sheet)
- [ ] [Python Libraries Part 1 - countLetters](01_Beginner_Problems/06_Standard_Libraries_and_Collections/03_Python_Libraries_Part_1_countLetters.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/python-libraries-part-1?source=strivers-a2z-dsa-sheet)
- [ ] [Python Libraries Part 2 - runningTotals](01_Beginner_Problems/06_Standard_Libraries_and_Collections/04_Python_Libraries_Part_2_runningTotals.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/python-libraries-part-2?source=strivers-a2z-dsa-sheet)

### 7. Concept Basics

- [ ] [Basic Maths - digitProduct](01_Beginner_Problems/07_Concept_Basics/01_Basic_Maths_digitProduct.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/basic-maths?source=strivers-a2z-dsa-sheet)
- [ ] [Basic Arrays - countAdjacentEqualPairs](01_Beginner_Problems/07_Concept_Basics/02_Basic_Arrays_countAdjacentEqualPairs.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/basic-arrays-hashing-and-strings?source=strivers-a2z-dsa-sheet)
- [ ] [Basic Hashing - mostFrequentDigit](01_Beginner_Problems/07_Concept_Basics/03_Basic_Hashing_mostFrequentDigit.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/basic-hashing?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=KEs5UyBJ39g)
- [ ] [Basic String - removeVowels](01_Beginner_Problems/07_Concept_Basics/04_Basic_String_removeVowels.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/basic-string?source=strivers-a2z-dsa-sheet)

### 8. Basic Maths

- [ ] [Count all Digits of a Number](01_Beginner_Problems/08_Basic_Maths/01_Count_all_Digits_of_a_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-all-digits-of-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug)
- [ ] [Count number of odd digits in a number](01_Beginner_Problems/08_Basic_Maths/02_Count_number_of_odd_digits_in_a_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-number-of-odd-digits-in-a-number?source=strivers-a2z-dsa-sheet)
- [ ] [Reverse a number](01_Beginner_Problems/08_Basic_Maths/03_Reverse_a_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=930)
- [ ] [Palindrome Number](01_Beginner_Problems/08_Basic_Maths/04_Palindrome_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/palindrome-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=1230)
- [ ] [Return the Largest Digit in a Number](01_Beginner_Problems/08_Basic_Maths/05_Return_the_Largest_Digit_in_a_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/return-the-largest-digit-in-a-number?source=strivers-a2z-dsa-sheet)
- [ ] [Factorial of a given number](01_Beginner_Problems/08_Basic_Maths/06_Factorial_of_a_given_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/factorial-of-a-given-number-i?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=69ZCDFy-OUo&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=3)
- [ ] [Check if the Number is Armstrong](01_Beginner_Problems/08_Basic_Maths/07_Check_if_the_Number_is_Armstrong.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-the-number-if-armstrong?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=1418)
- [ ] [Check for Perfect Number](01_Beginner_Problems/08_Basic_Maths/08_Check_for_Perfect_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-for-perfect-number?source=strivers-a2z-dsa-sheet)
- [ ] [Check for Prime Number](01_Beginner_Problems/08_Basic_Maths/09_Check_for_Prime_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-for-prime-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=2381)
- [ ] [Count of Prime Numbers till N](01_Beginner_Problems/08_Basic_Maths/10_Count_of_Prime_Numbers_till_N.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-of-prime-numbers-till-n?source=strivers-a2z-dsa-sheet)
- [ ] [GCD of Two Numbers](01_Beginner_Problems/08_Basic_Maths/11_GCD_of_Two_Numbers.cpp) · [Practice](https://takeuforward.org/practice/dsa/gcd-of-two-numbers?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=2684)
- [ ] [LCM of two numbers](01_Beginner_Problems/08_Basic_Maths/12_LCM_of_two_numbers.cpp) · [Practice](https://takeuforward.org/practice/dsa/lcm-of-two-numbers?source=strivers-a2z-dsa-sheet)
- [ ] [Divisors of a Number](01_Beginner_Problems/08_Basic_Maths/13_Divisors_of_a_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/divisors-of-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1xNbjMdbjug?t=1580)

### 9. Basic Arrays

- [ ] [Sum of Array Elements](01_Beginner_Problems/09_Basic_Arrays/01_Sum_of_Array_Elements.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-array-elements?source=strivers-a2z-dsa-sheet)
- [ ] [Count of odd numbers in Array](01_Beginner_Problems/09_Basic_Arrays/02_Count_of_odd_numbers_in_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-of-odd-numbers-in-array?source=strivers-a2z-dsa-sheet)
- [ ] [Check if the Array is Sorted I](01_Beginner_Problems/09_Basic_Arrays/03_Check_if_the_Array_is_Sorted_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-the-array-is-sorted-i?source=strivers-a2z-dsa-sheet)
- [ ] [Reverse an array](01_Beginner_Problems/09_Basic_Arrays/04_Reverse_an_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-an-array?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=twuC1F6gLI8&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=4)

### 10. Basic Hashing

- [ ] [Highest Occurring Element in an Array](01_Beginner_Problems/10_Basic_Hashing/01_Highest_Occurring_Element_in_an_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/highest-occurring-element-in-an-array?source=strivers-a2z-dsa-sheet)
- [ ] [Second Highest Occurring Element](01_Beginner_Problems/10_Basic_Hashing/02_Second_Highest_Occurring_Element.cpp) · [Practice](https://takeuforward.org/practice/dsa/second-highest-occurring-element?source=strivers-a2z-dsa-sheet)
- [ ] [Sum of Highest and Lowest Frequency](01_Beginner_Problems/10_Basic_Hashing/03_Sum_of_Highest_and_Lowest_Frequency.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-highest-and-lowest-frequency?source=strivers-a2z-dsa-sheet)

### 11. Basic Strings

- [ ] [Reverse a String II](01_Beginner_Problems/11_Basic_Strings/01_Reverse_a_String_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-string-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Palindrome Check](01_Beginner_Problems/11_Basic_Strings/02_Palindrome_Check.cpp) · [Practice](https://takeuforward.org/practice/dsa/palindrome-check?source=strivers-a2z-dsa-sheet)
- [ ] [Largest Odd Number in a String](01_Beginner_Problems/11_Basic_Strings/03_Largest_Odd_Number_in_a_String.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-odd-number-in-a-string?source=strivers-a2z-dsa-sheet)
- [ ] [Longest Common Prefix](01_Beginner_Problems/11_Basic_Strings/04_Longest_Common_Prefix.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-common-prefix?source=strivers-a2z-dsa-sheet)
- [ ] [Isomorphic Strings](01_Beginner_Problems/11_Basic_Strings/05_Isomorphic_Strings.cpp) · [Practice](https://takeuforward.org/practice/dsa/isomorphic-string?source=strivers-a2z-dsa-sheet)
- [ ] [Rotate String](01_Beginner_Problems/11_Basic_Strings/06_Rotate_String.cpp) · [Practice](https://takeuforward.org/practice/dsa/rotate-string?source=strivers-a2z-dsa-sheet)
- [ ] [Valid Anagram](01_Beginner_Problems/11_Basic_Strings/07_Valid_Anagram.cpp) · [Practice](https://takeuforward.org/practice/dsa/valid-anagram?source=strivers-a2z-dsa-sheet)
- [ ] [Sort Characters by Frequency](01_Beginner_Problems/11_Basic_Strings/08_Sort_Characters_by_Frequency.cpp) · [Practice](https://takeuforward.org/practice/dsa/sort-characters-by-frequency?source=strivers-a2z-dsa-sheet)

### 12. Basic Recursion

- [ ] [Recursion Theory - recursiveCountdown](01_Beginner_Problems/12_Basic_Recursion/01_Recursion_Theory_recursiveCountdown.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/recursion-theory?source=strivers-a2z-dsa-sheet)
- [ ] [Recursion Concepts with Parameters - recursivePower](01_Beginner_Problems/12_Basic_Recursion/02_Recursion_Concepts_with_Parameters_recursivePower.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/recursion-concepts-with-parameters?source=strivers-a2z-dsa-sheet)
- [ ] [Sum of First N Numbers](01_Beginner_Problems/12_Basic_Recursion/03_Sum_of_First_N_Numbers.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-first-n-numbers?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=69ZCDFy-OUo&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=3)
- [ ] [Factorial of a Given Number](01_Beginner_Problems/12_Basic_Recursion/04_Factorial_of_a_Given_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/factorial-of-a-given-number-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Sum of Array Elements II](01_Beginner_Problems/12_Basic_Recursion/05_Sum_of_Array_Elements_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-array-elements-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Reverse a String I](01_Beginner_Problems/12_Basic_Recursion/06_Reverse_a_String_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-string-i?source=strivers-a2z-dsa-sheet)
- [ ] [Check if String is Palindrome or Not](01_Beginner_Problems/12_Basic_Recursion/07_Check_if_String_is_Palindrome_or_Not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-string-is-palindrome-or-not-?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=twuC1F6gLI8&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=4)
- [ ] [Check if a Number is Prime or Not](01_Beginner_Problems/12_Basic_Recursion/08_Check_if_a_Number_is_Prime_or_Not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-a-number-is-prime-or-not?source=strivers-a2z-dsa-sheet)
- [ ] [Reverse an array 2](01_Beginner_Problems/12_Basic_Recursion/09_Reverse_an_array_2.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-an-array-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Check if the Array is Sorted II](01_Beginner_Problems/12_Basic_Recursion/10_Check_if_the_Array_is_Sorted_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-the-array-is-sorted-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/37E9ckMDdTk?t=17224)
- [ ] [Sum of Digits in a Given Number](01_Beginner_Problems/12_Basic_Recursion/11_Sum_of_Digits_in_a_Given_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-digits-in-a-given-number?source=strivers-a2z-dsa-sheet)
- [ ] [Fibonacci Number](01_Beginner_Problems/12_Basic_Recursion/12_Fibonacci_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/fibonacci-number?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=kvRjNm4rVBE&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=5)

## 2. Sorting


### 1. Algorithms

- [ ] [Selection Sort](02_Sorting/01_Algorithms/01_Selection_Sort.cpp) · [Practice](https://takeuforward.org/practice/dsa/selection-sort?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/HGk_ypEuS24?t=167)
- [ ] [Bubble Sort](02_Sorting/01_Algorithms/02_Bubble_Sort.cpp) · [Practice](https://takeuforward.org/practice/dsa/bubble-sort?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/HGk_ypEuS24?t=1061)
- [ ] [Insertion Sorting](02_Sorting/01_Algorithms/03_Insertion_Sorting.cpp) · [Practice](https://takeuforward.org/practice/dsa/insertion-sorting?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/HGk_ypEuS24?t=1900)
- [ ] [Merge Sorting](02_Sorting/01_Algorithms/04_Merge_Sorting.cpp) · [Practice](https://takeuforward.org/practice/dsa/merge-sorting?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ogjf7ORKfd8)
- [ ] [Quick Sorting](02_Sorting/01_Algorithms/05_Quick_Sorting.cpp) · [Practice](https://takeuforward.org/practice/dsa/quick-sorting?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WIrA4YexLRQ)
- [ ] [Recursive Bubble Sort](02_Sorting/01_Algorithms/06_Recursive_Bubble_Sort.cpp) · [Practice](https://takeuforward.org/practice/dsa/recursive-bubble-sort?source=strivers-a2z-dsa-sheet)
- [ ] [Recursive Insertion Sort](02_Sorting/01_Algorithms/07_Recursive_Insertion_Sort.cpp) · [Practice](https://takeuforward.org/practice/dsa/recursive-insertion-sort?source=strivers-a2z-dsa-sheet)

## 3. Arrays


### 1. Fundamentals

- [ ] [Linear Search](03_Arrays/01_Fundamentals/01_Linear_Search.cpp) · [Practice](https://takeuforward.org/practice/dsa/linear-search?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wvcQg43_V8U?t=2465)
- [ ] [Largest Element](03_Arrays/01_Fundamentals/02_Largest_Element.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-element?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/37E9ckMDdTk?t=526)
- [ ] [Second Largest Element](03_Arrays/01_Fundamentals/03_Second_Largest_Element.cpp) · [Practice](https://takeuforward.org/practice/dsa/second-largest-element?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/37E9ckMDdTk?t=810)
- [ ] [Maximum Consecutive Ones](03_Arrays/01_Fundamentals/04_Maximum_Consecutive_Ones.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-consecutive-ones?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/bYWLJb3vCWY?t=1124)
- [ ] [Left Rotate Array by One](03_Arrays/01_Fundamentals/05_Left_Rotate_Array_by_One.cpp) · [Practice](https://takeuforward.org/practice/dsa/left-rotate-array-by-one?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wvcQg43_V8U?t=61)
- [ ] [Left Rotate Array by K Places](03_Arrays/01_Fundamentals/06_Left_Rotate_Array_by_K_Places.cpp) · [Practice](https://takeuforward.org/practice/dsa/left-rotate-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wvcQg43_V8U?t=485)

### 2. Logic Building

- [ ] [Move Zeros to End](03_Arrays/02_Logic_Building/01_Move_Zeros_to_End.cpp) · [Practice](https://takeuforward.org/practice/dsa/move-zeros-to-end?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wvcQg43_V8U?t=1633)
- [ ] [Remove duplicates from sorted array](03_Arrays/02_Logic_Building/02_Remove_duplicates_from_sorted_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/remove-duplicates-from-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/37E9ckMDdTk?t=1887)
- [ ] [Find missing number](03_Arrays/02_Logic_Building/03_Find_missing_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-missing-number?source=strivers-a2z-dsa-sheet)
- [ ] [Union of two sorted arrays](03_Arrays/02_Logic_Building/04_Union_of_two_sorted_arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/union-of-two-sorted-arrays?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wvcQg43_V8U?t=2584)
- [ ] [Intersection of two sorted arrays](03_Arrays/02_Logic_Building/05_Intersection_of_two_sorted_arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/intersection-of-two-sorted-arrays?source=strivers-a2z-dsa-sheet)

### 3. FAQs(Medium)

- [ ] [Majority Element-I](03_Arrays/03_FAQs_Medium/01_Majority_Element_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/majority-element-i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nP_ns3uSh80)
- [ ] [Leaders in an Array](03_Arrays/03_FAQs_Medium/02_Leaders_in_an_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/leaders-in-an-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cHrH9CQ8pmY)
- [ ] [Rearrange array elements by sign](03_Arrays/03_FAQs_Medium/03_Rearrange_array_elements_by_sign.cpp) · [Practice](https://takeuforward.org/practice/dsa/rearrange-array-elements-by-sign?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/h4aBagy4Uok)
- [ ] [Print the matrix in spiral manner](03_Arrays/03_FAQs_Medium/04_Print_the_matrix_in_spiral_manner.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-the-matrix-in-spiral-manner?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3Zv-s9UUrFM)
- [ ] [Pascal's Triangle I](03_Arrays/03_FAQs_Medium/05_Pascals_Triangle_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/pascals-triangle-i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/bR7mQgwQ_o8)
- [ ] [Pascal's Triangle II](03_Arrays/03_FAQs_Medium/06_Pascals_Triangle_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/pascals-triangle-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Pascal's Triangle III](03_Arrays/03_FAQs_Medium/07_Pascals_Triangle_III.cpp) · [Practice](https://takeuforward.org/practice/dsa/pascals-triangle-iii?source=strivers-a2z-dsa-sheet)
- [ ] [Rotate matrix by 90 degrees](03_Arrays/03_FAQs_Medium/08_Rotate_matrix_by_90_degrees.cpp) · [Practice](https://takeuforward.org/practice/dsa/rotate-matrix-by-90-degrees?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Z0R2u6gd3GU)
- [ ] [Set Matrix Zeroes](03_Arrays/03_FAQs_Medium/09_Set_Matrix_Zeroes.cpp) · [Practice](https://takeuforward.org/practice/dsa/set-matrix-zeroes?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/N0MgLvceX7M)
- [ ] [Two Sum](03_Arrays/03_FAQs_Medium/10_Two_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/two-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/UXDSeD9mN-k)
- [ ] [3 Sum](03_Arrays/03_FAQs_Medium/11_3_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/3-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/DhFh8Kw7ymk)
- [ ] [4 Sum](03_Arrays/03_FAQs_Medium/12_4_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/4-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/eD95WRfh81c)
- [ ] [Sort an array of 0's 1's and 2's](03_Arrays/03_FAQs_Medium/13_Sort_an_array_of_0s_1s_and_2s.cpp) · [Practice](https://takeuforward.org/practice/dsa/sort-an-array-of-0%27s-1%27s-and-2%27s?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tp8JIuCXBaU)
- [ ] [Kadane's Algorithm](03_Arrays/03_FAQs_Medium/14_Kadanes_Algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/kadane%27s-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/AHZpyENo7k4)
- [ ] [Next Permutation](03_Arrays/03_FAQs_Medium/15_Next_Permutation.cpp) · [Practice](https://takeuforward.org/practice/dsa/next-permutation?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/JDOXKqF60RQ)

### 4. FAQs(Hard)

- [ ] [Majority Element-II](03_Arrays/04_FAQs_Hard/01_Majority_Element_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/majority-element-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/vwZj1K0e9U8)
- [ ] [Find the repeating and missing number](03_Arrays/04_FAQs_Hard/02_Find_the_repeating_and_missing_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-repeating-and-missing-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/2D0D8HE6uak)
- [ ] [Count Inversions](03_Arrays/04_FAQs_Hard/03_Count_Inversions.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-inversions?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/AseUmwVNaoY)
- [ ] [Reverse Pairs](03_Arrays/04_FAQs_Hard/04_Reverse_Pairs.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-pairs?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0e4bZaP3MDI)
- [ ] [Maximum Product Subarray in an Array](03_Arrays/04_FAQs_Hard/05_Maximum_Product_Subarray_in_an_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-product-subarray-in-an-array?source=strivers-a2z-dsa-sheet)
- [ ] [Merge two sorted arrays without extra space](03_Arrays/04_FAQs_Hard/06_Merge_two_sorted_arrays_without_extra_space.cpp) · [Practice](https://takeuforward.org/practice/dsa/merge-two-sorted-arrays-without-extra-space?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/n7uwj04E0I4)
- [Contest 275](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 4. Hashing


### 1. Theory

- [ ] [Basic Hashing - firstUniqueValueIndex](04_Hashing/01_Theory/01_Basic_Hashing_firstUniqueValueIndex.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/basic-hashing?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=KEs5UyBJ39g)

### 2. FAQs

- [ ] [Longest Consecutive Sequence in an Array](04_Hashing/02_FAQs/01_Longest_Consecutive_Sequence_in_an_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-consecutive-sequence-in-an-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/oO5uLE7EUlM)
- [ ] [Longest subarray with sum K](04_Hashing/02_FAQs/02_Longest_subarray_with_sum_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-subarray-with-sum-k?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/frf7qxiN2qU)
- [ ] [Largest Subarray with Sum 0](04_Hashing/02_FAQs/03_Largest_Subarray_with_Sum_0.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-subarray-with-sum-0?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=xmguZ6GbatA&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=23)
- [ ] [Count subarrays with given sum](04_Hashing/02_FAQs/04_Count_subarrays_with_given_sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-subarrays-with-given-sum?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=xvNwoz-ufXA&list=PLgUwDviBIf0oF6QL8m22w1hIDC1vJ_BHz&index=32)
- [ ] [Count subarrays with given xor K](04_Hashing/02_FAQs/05_Count_subarrays_with_given_xor_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-subarrays-with-given-xor-k?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/eZr-6p0B7ME)
- [Contest 380](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 5. Binary Search


### 1. Fundamentals

- [ ] [Search X in sorted array](05_Binary_Search/01_Fundamentals/01_Search_X_in_sorted_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-x-in-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/MHf6awe89xw)
- [ ] [Lower Bound](05_Binary_Search/01_Fundamentals/02_Lower_Bound.cpp) · [Practice](https://takeuforward.org/practice/dsa/lower-bound-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/6zhGS79oQ4k)
- [ ] [Upper Bound](05_Binary_Search/01_Fundamentals/03_Upper_Bound.cpp) · [Practice](https://takeuforward.org/practice/dsa/upper-bound?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/6zhGS79oQ4k)

### 2. Logic Building

- [ ] [Search insert position](05_Binary_Search/02_Logic_Building/01_Search_insert_position.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-insert-position?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/6zhGS79oQ4k)
- [ ] [Floor and Ceil in Sorted Array](05_Binary_Search/02_Logic_Building/02_Floor_and_Ceil_in_Sorted_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/floor-and-ceil-in-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=6zhGS79oQ4k&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=3)
- [ ] [First and last occurrence](05_Binary_Search/02_Logic_Building/03_First_and_last_occurrence.cpp) · [Practice](https://takeuforward.org/practice/dsa/first-and-last-occurrence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/hjR1IYVx9lY)
- [ ] [Search in rotated sorted array-I](05_Binary_Search/02_Logic_Building/04_Search_in_rotated_sorted_array_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-rotated-sorted-array-i?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=r3pMQ8-Ad5s&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=64)
- [ ] [Search in rotated sorted array-II](05_Binary_Search/02_Logic_Building/05_Search_in_rotated_sorted_array_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-rotated-sorted-array-2?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/w2G2W8l__pc)
- [ ] [Find minimum in Rotated Sorted Array](05_Binary_Search/02_Logic_Building/06_Find_minimum_in_Rotated_Sorted_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-minimum-in-rotated-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nhEMDKMB44g)
- [ ] [Find out how many times the array is rotated](05_Binary_Search/02_Logic_Building/07_Find_out_how_many_times_the_array_is_rotated.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-out-how-many-times-the-array-is-rotated?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/jtSiWTPLwd0)
- [ ] [Single element in sorted array](05_Binary_Search/02_Logic_Building/08_Single_element_in_sorted_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/single-element-in-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/AZOmHuHadxQ)
- [ ] [Count Occurrences in a Sorted Array](05_Binary_Search/02_Logic_Building/09_Count_Occurrences_in_a_Sorted_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-occurrences-in-a-sorted-array?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/hjR1IYVx9lY)

### 3. On answers

- [ ] [Find square root of a number](05_Binary_Search/03_On_answers/01_Find_square_root_of_a_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-square-root-of-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Bsv3FPUX_BA)
- [ ] [Find Nth root of a number](05_Binary_Search/03_On_answers/02_Find_Nth_root_of_a_number.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-nth-root-of-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=WjpswYrS2nY&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=62)
- [ ] [Find the smallest divisor](05_Binary_Search/03_On_answers/03_Find_the_smallest_divisor.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-smallest-divisor?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/UvBKTVaG6U8)
- [ ] [Koko eating bananas](05_Binary_Search/03_On_answers/04_Koko_eating_bananas.cpp) · [Practice](https://takeuforward.org/practice/dsa/koko-eating-bananas?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/qyfekrNni90)
- [ ] [Minimum days to make M bouquets](05_Binary_Search/03_On_answers/05_Minimum_days_to_make_M_bouquets.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-days-to-make-m-bouquets?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/TXAuxeYBTdg)
- [ ] [Capacity to Ship Packages Within D Days](05_Binary_Search/03_On_answers/06_Capacity_to_Ship_Packages_Within_D_Days.cpp) · [Practice](https://takeuforward.org/practice/dsa/capacity-to-ship-packages-within-d-days?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/MG-Ac4TAvTY)
- [ ] [Kth Missing Positive Number](05_Binary_Search/03_On_answers/07_Kth_Missing_Positive_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/kth-missing-positive-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/uZ0N_hZpyps)
- [ ] [Painter's Partition](05_Binary_Search/03_On_answers/08_Painters_Partition.cpp) · [Practice](https://takeuforward.org/practice/dsa/painters-partition?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=thUd_WJn6wk&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=20)

### 4. FAQs

- [ ] [Aggressive Cows](05_Binary_Search/04_FAQs/01_Aggressive_Cows.cpp) · [Practice](https://takeuforward.org/practice/dsa/aggressive-cows?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/R_Mfw4ew-Vo)
- [ ] [Book Allocation Problem](05_Binary_Search/04_FAQs/02_Book_Allocation_Problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/book-allocation-problem?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=gYmWHvRHu-s&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=69)
- [ ] [Find peak element](05_Binary_Search/04_FAQs/03_Find_peak_element.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-peak-element?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cXxmbemS6XM)
- [ ] [Median of 2 sorted arrays](05_Binary_Search/04_FAQs/04_Median_of_2_sorted_arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/median-of-2-sorted-arrays?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=NTop3VTjmxk&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=65)
- [ ] [Kth element of 2 sorted arrays](05_Binary_Search/04_FAQs/05_Kth_element_of_2_sorted_arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/kth-element-of-2-sorted-arrays?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=nv7F4PiLUzo&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=66)
- [ ] [Minimize Max Distance to Gas Station](05_Binary_Search/04_FAQs/06_Minimize_Max_Distance_to_Gas_Station.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimise-max-distance-to-gas-stations?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=kMSBvlZ-_HA&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=21)
- [ ] [Split array - largest sum](05_Binary_Search/04_FAQs/07_Split_array_largest_sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/split-array---largest-sum?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=thUd_WJn6wk&list=PLgUwDviBIf0pMFMWuuvDNMAkoQFi-h0ZF&index=20)

### 5. 2D Arrays

- [ ] [Find row with maximum 1's](05_Binary_Search/05_2D_Arrays/01_Find_row_with_maximum_1s.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-row-with-maximum-1%27s?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/SCz-1TtYxDI)
- [ ] [Search in a 2D Matrix](05_Binary_Search/05_2D_Arrays/02_Search_in_a_2D_Matrix.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-a-2d-matrix?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ZYpYur0znng)
- [ ] [Search in 2D matrix - II](05_Binary_Search/05_2D_Arrays/03_Search_in_2D_matrix_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-2d-matrix-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/9ZbB397jU4k)
- [ ] [Find Peak Element - II](05_Binary_Search/05_2D_Arrays/04_Find_Peak_Element_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-peak-element-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nGGp5XBzC4g?si=WCop5C6Azj5gAELH)
- [ ] [Matrix Median](05_Binary_Search/05_2D_Arrays/05_Matrix_Median.cpp) · [Practice](https://takeuforward.org/practice/dsa/matrix-median?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Q9wXgdxJq48?si=ScI_0uzJh7yg8nrX)
- [Contest 328](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 6. Strings (Basic and Medium)


### 1. Parentheses

- [ ] [Remove Outermost Parentheses](06_Strings_Basic_and_Medium/01_Parentheses/01_Remove_Outermost_Parentheses.cpp) · [Practice](https://takeuforward.org/practice/dsa/remove-outermost-parentheses?source=strivers-a2z-dsa-sheet)
- [ ] [Maximum Nesting Depth of the Parentheses](06_Strings_Basic_and_Medium/01_Parentheses/02_Maximum_Nesting_Depth_of_the_Parentheses.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-nesting-depth-of-the-parentheses?source=strivers-a2z-dsa-sheet)

### 2. String Conversions

- [ ] [Roman to Integer](06_Strings_Basic_and_Medium/02_String_Conversions/01_Roman_to_Integer.cpp) · [Practice](https://takeuforward.org/practice/dsa/roman-to-integer?source=strivers-a2z-dsa-sheet)
- [ ] [String to Integer (atoi)](06_Strings_Basic_and_Medium/02_String_Conversions/02_String_to_Integer_atoi.cpp) · [Practice](https://takeuforward.org/practice/dsa/string-to-integer-atoi?source=strivers-a2z-dsa-sheet)

### 3. Substring Problems

- [ ] [Count Number of Substrings](06_Strings_Basic_and_Medium/03_Substring_Problems/01_Count_Number_of_Substrings.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-number-of-substring?source=strivers-a2z-dsa-sheet)
- [ ] [Longest Palindromic Substring](06_Strings_Basic_and_Medium/03_Substring_Problems/02_Longest_Palindromic_Substring.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-palindromic-substring?source=strivers-a2z-dsa-sheet)
- [ ] [Sum of Beauty of All Substrings](06_Strings_Basic_and_Medium/03_Substring_Problems/03_Sum_of_Beauty_of_All_Substrings.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-beauty-of-all-substrings?source=strivers-a2z-dsa-sheet)

## 7. Recursion


### 1. Implementation Problems

- [ ] [Pow(x,n)](07_Recursion/01_Implementation_Problems/01_Pow_x_n.cpp) · [Practice](https://takeuforward.org/practice/dsa/pow%28x%2Cn%29?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/l0YC3876qxg)
- [ ] [Generate Parentheses](07_Recursion/01_Implementation_Problems/02_Generate_Parentheses.cpp) · [Practice](https://takeuforward.org/practice/dsa/generate-parentheses?source=strivers-a2z-dsa-sheet)
- [ ] [Power Set](07_Recursion/01_Implementation_Problems/03_Power_Set.cpp) · [Practice](https://takeuforward.org/practice/dsa/power-set?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=b7AYbpM5YrE&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=67)
- [ ] [Count Good Numbers](07_Recursion/01_Implementation_Problems/04_Count_Good_Numbers.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-good-numbers?source=strivers-a2z-dsa-sheet)
- [ ] [Reverse a Stack](07_Recursion/01_Implementation_Problems/05_Reverse_a_Stack.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-stack?source=strivers-a2z-dsa-sheet)

### 2. Subsequence Pattern Problems

- [ ] [Learn All Patterns of Subsequences (Theory) - allNonemptySubsequences](07_Recursion/02_Subsequence_Pattern_Problems/01_Learn_All_Patterns_of_Subsequences_Theory_allNonemptySubsequences.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/learn-all-patterns-of-subsequences?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=eQCS_v3bw0Q&list=PLgUwDviBIf0rGlzIn_7rsaR2FQ5e6ZOL9&index=7)
- [ ] [Check if there exists a subsequence with sum K](07_Recursion/02_Subsequence_Pattern_Problems/02_Check_if_there_exists_a_subsequence_with_sum_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-there-exists-a-subsequence-with-sum-k?source=strivers-a2z-dsa-sheet)
- [ ] [Count all subsequences with sum K](07_Recursion/02_Subsequence_Pattern_Problems/03_Count_all_subsequences_with_sum_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-all-subsequences-with-sum-k?source=strivers-a2z-dsa-sheet)
- [ ] [Generate Binary Strings Without Consecutive 1s](07_Recursion/02_Subsequence_Pattern_Problems/04_Generate_Binary_Strings_Without_Consecutive_1s.cpp) · [Practice](https://takeuforward.org/practice/dsa/generate-binary-strings-without-consecutive-1s?source=strivers-a2z-dsa-sheet)

### 3. FAQs (Medium)

- [ ] [Combination Sum](07_Recursion/03_FAQs_Medium/01_Combination_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/combination-sum?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=OyZFFqQtu98&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=49)
- [ ] [Combination Sum II](07_Recursion/03_FAQs_Medium/02_Combination_Sum_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/combination-sum-ii?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=G1fRTGRxXU8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=50)
- [ ] [Subsets I](07_Recursion/03_FAQs_Medium/03_Subsets_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/subsets-i?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=rYkfBRtMJr8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=52)
- [ ] [Subsets II](07_Recursion/03_FAQs_Medium/04_Subsets_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/subsets-ii?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=RIn3gOkbhQE&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=53)
- [ ] [Combination Sum III](07_Recursion/03_FAQs_Medium/05_Combination_Sum_III.cpp) · [Practice](https://takeuforward.org/practice/dsa/combination-sum-iii?source=strivers-a2z-dsa-sheet)

### 4. Hard

- [ ] [Letter Combinations of a Phone Number](07_Recursion/04_Hard/01_Letter_Combinations_of_a_Phone_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/letter-combinations-of-a-phone-number?source=strivers-a2z-dsa-sheet)

### 5. FAQs (Hard)

- [ ] [Palindrome partitioning](07_Recursion/05_FAQs_Hard/01_Palindrome_partitioning.cpp) · [Practice](https://takeuforward.org/practice/dsa/palindrome-partitioning?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_H8V5hJUGd0)
- [ ] [Word Search](07_Recursion/05_FAQs_Hard/02_Word_Search.cpp) · [Practice](https://takeuforward.org/practice/dsa/word-search?source=strivers-a2z-dsa-sheet)
- [ ] [N Queen](07_Recursion/05_FAQs_Hard/03_N_Queen.cpp) · [Practice](https://takeuforward.org/practice/dsa/n-queen?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=i05Ju7AftcM&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=57)
- [ ] [Rat in a Maze](07_Recursion/05_FAQs_Hard/04_Rat_in_a_Maze.cpp) · [Practice](https://takeuforward.org/practice/dsa/rat-in-a-maze?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=bLGZhJlt4y0&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=60)
- [ ] [M Coloring Problem](07_Recursion/05_FAQs_Hard/05_M_Coloring_Problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/m-coloring-problem?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=wuVwUK25Rfc&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=59)
- [ ] [Sudoku Solver](07_Recursion/05_FAQs_Hard/06_Sudoku_Solver.cpp) · [Practice](https://takeuforward.org/practice/dsa/sudoko-solver?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=FWAIf_EVUKE&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=58)
- [ ] [Expression Add Operators](07_Recursion/05_FAQs_Hard/07_Expression_Add_Operators.cpp) · [Practice](https://takeuforward.org/practice/dsa/expression-add-operators?source=strivers-a2z-dsa-sheet)
- [Contest 398](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 8. Linked-List


### 1. Fundamentals (Single LL)

- [ ] [Introduction to Singly LinkedList - buildList](08_Linked_List/01_Fundamentals_Single_LL/01_Introduction_to_Singly_LinkedList_buildList.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-singly-linkedlist?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Nq7ok-OyEpg?si=9PR1o8OPRWil7fRA)
- [ ] [Traversal in Linked List](08_Linked_List/01_Fundamentals_Single_LL/02_Traversal_in_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/traversal-in-linked-list?source=strivers-a2z-dsa-sheet)
- [ ] [Deletion in Linked List - eraseFirstMatch](08_Linked_List/01_Fundamentals_Single_LL/03_Deletion_in_Linked_List_eraseFirstMatch.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/deletion-in-linked-list?source=strivers-a2z-dsa-sheet)
- [ ] [Insertion in Linked List - insertAfterFirstMatch](08_Linked_List/01_Fundamentals_Single_LL/04_Insertion_in_Linked_List_insertAfterFirstMatch.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/insertion-in-linked-list?source=strivers-a2z-dsa-sheet)
- [ ] [Deletion of the head of LL](08_Linked_List/01_Fundamentals_Single_LL/05_Deletion_of_the_head_of_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/deletion-of-the-head-of-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/VaECK03Dz-g?si=CRaBHbOo2bHFbOT5)
- [ ] [Deletion of the tail of Linked List](08_Linked_List/01_Fundamentals_Single_LL/06_Deletion_of_the_tail_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/deletion-of-the-tail-of-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Deletion of the Kth element of Linked List](08_Linked_List/01_Fundamentals_Single_LL/07_Deletion_of_the_Kth_element_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/deletion-of-the-kth-element-of-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Delete the element with value X](08_Linked_List/01_Fundamentals_Single_LL/08_Delete_the_element_with_value_X.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-the-element-with-value-x?source=strivers-a2z-dsa-sheet)
- [ ] [Insertion at the head of Linked List](08_Linked_List/01_Fundamentals_Single_LL/09_Insertion_at_the_head_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insertion-at-the-head-of-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/VaECK03Dz-g?si=vHSwdf9jhE05adKM&t=1934)
- [ ] [Insertion at the tail of Linked List](08_Linked_List/01_Fundamentals_Single_LL/10_Insertion_at_the_tail_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insertion-at-the-tail-of-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Insertion at the Kth position of Linked List](08_Linked_List/01_Fundamentals_Single_LL/11_Insertion_at_the_Kth_position_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insertion-at-the-kth-position-of-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Insertion before the value X in Linked List](08_Linked_List/01_Fundamentals_Single_LL/12_Insertion_before_the_value_X_in_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insertion-before-the-value-x-in-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Find the length of the Linked List](08_Linked_List/01_Fundamentals_Single_LL/13_Find_the_length_of_the_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-length-of-the-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Nq7ok-OyEpg?si=xqQbukLfo2oZ6C6s&t=2240)
- [ ] [Search in Linked List](08_Linked_List/01_Fundamentals_Single_LL/14_Search_in_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Nq7ok-OyEpg?si=WNXcIaXZ_B6cNq0s&t=2524)

### 2. Fundamentals (Doubly LL)

- [ ] [Introduction to Doubly LL - buildDoublyLinkedList](08_Linked_List/02_Fundamentals_Doubly_LL/01_Introduction_to_Doubly_LL_buildDoublyLinkedList.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-doubly-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0eKMU10uEDI?si=uDnoj_C5ghEpNLvP)
- [ ] [Deletion in Doubly LL - eraseLastMatch](08_Linked_List/02_Fundamentals_Doubly_LL/02_Deletion_in_Doubly_LL_eraseLastMatch.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/deletion-in-doubly-ll?source=strivers-a2z-dsa-sheet)
- [ ] [Insertion in DLL - insertBeforeFirstMatch](08_Linked_List/02_Fundamentals_Doubly_LL/03_Insertion_in_DLL_insertBeforeFirstMatch.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/insertion-in-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Convert Array to Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/04_Convert_Array_to_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/convert-array-to-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Delete Tail of Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/05_Delete_Tail_of_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-tail-of-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Delete Kth Element of Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/06_Delete_Kth_Element_of_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-kth-element-of-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Removing given node in Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/07_Removing_given_node_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/removing-given-node-in-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Insert node before head in Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/08_Insert_node_before_head_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-node-before-head-in-dll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0eKMU10uEDI?si=J5a0pQTosimcO_aA&t=2684)
- [ ] [Insert node before tail in Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/09_Insert_node_before_tail_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-node-before-tail-in-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Insert node before (kth node) in Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/10_Insert_node_before_kth_node_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-node-before-kth-node-in-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Insert before given node in Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/11_Insert_before_given_node_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-before-given-node-in-dll?source=strivers-a2z-dsa-sheet)
- [ ] [Delete head of Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/12_Delete_head_of_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-head-of-dll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0eKMU10uEDI?si=sE7jqrW46lfRHVLd&t=853)
- [ ] [Reverse a Doubly Linked List](08_Linked_List/02_Fundamentals_Doubly_LL/13_Reverse_a_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-doubly-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/u3WUW2qe6ww?si=96Wwlju72IvmzkxE)

### 3. Logic Building

- [ ] [Add two numbers in Linked List](08_Linked_List/03_Logic_Building/01_Add_two_numbers_in_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/add-two-numbers-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=LBVsXSMOIk4&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=32)
- [ ] [Segregate odd and even nodes in Linked List](08_Linked_List/03_Logic_Building/02_Segregate_odd_and_even_nodes_in_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/segregate-odd-and-even-nodes-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/qf6qp7GzD5Q?si=JozAyXUdT8EJMSCQ)
- [ ] [Sort a Linked List of 0's 1's and 2's](08_Linked_List/03_Logic_Building/03_Sort_a_Linked_List_of_0s_1s_and_2s.cpp) · [Practice](https://takeuforward.org/practice/dsa/sort-a-ll-of-0%27s-1%27s-and-2%27s?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/gRII7LhdJWc?si=l3qRC7w3NhY7OAqw)
- [ ] [Remove Nth node from the back of the LL](08_Linked_List/03_Logic_Building/04_Remove_Nth_node_from_the_back_of_the_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/remove-nth-node-from-the-back-of-the-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3kMKYQ2wNIU?si=DtFDnPU7z9HMz_GM)
- [ ] [Reverse a LL](08_Linked_List/03_Logic_Building/05_Reverse_a_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-a-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/D2vI2DNJGd8?si=RCaLSx01qR21IBdh)

### 4. FAQs (Medium)

- [ ] [Add one to a number represented by LL](08_Linked_List/04_FAQs_Medium/01_Add_one_to_a_number_represented_by_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/add-one-to-a-number-represented-by-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/aXQWhbvT3w0?si=uRgU9S4r5cVmnUy7)
- [ ] [Find Middle of Linked List](08_Linked_List/04_FAQs_Medium/02_Find_Middle_of_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-middle-of-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/7LjQ57RqgEc?si=ir_rRDio38rhamU_)
- [ ] [Delete the middle node in LL](08_Linked_List/04_FAQs_Medium/03_Delete_the_middle_node_in_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-the-middle-node-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ePpV-_pfOeI?si=Au9GsZkVO57j6SiN)
- [ ] [Check if LL is palindrome or not](08_Linked_List/04_FAQs_Medium/04_Check_if_LL_is_palindrome_or_not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-ll-is-palindrome-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/lRY_G-u_8jk?si=BpM8hRYvXSYyjl-G)
- [ ] [Find the intersection point of Y LL](08_Linked_List/04_FAQs_Medium/05_Find_the_intersection_point_of_Y_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-intersection-point-of-y-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0DYoPz2Tpt4?si=L-uJs5yXUxj4VJM2)
- [ ] [Detect a loop in LL](08_Linked_List/04_FAQs_Medium/06_Detect_a_loop_in_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/detect-a-loop-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/wiOo4DC5GGA?si=zagt6O6tFXc4_3cx)
- [ ] [Find the starting point in LL](08_Linked_List/04_FAQs_Medium/07_Find_the_starting_point_in_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-starting-point-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/2Kd0KKmmHFc?si=7UreDPRjRvapeVB0)
- [ ] [Length of loop in LL](08_Linked_List/04_FAQs_Medium/08_Length_of_loop_in_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/length-of-loop-in-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/I4g1qbkTPus?si=ONktpqewvx57T8pF)

### 5. FAQs (Hard)

- [ ] [Reverse LL in group of given size K](08_Linked_List/05_FAQs_Hard/01_Reverse_LL_in_group_of_given_size_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-ll-in-group-of-given-size-k?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/lIar1skcQYI?si=_jFghHKX4eaK36a1)
- [ ] [Rotate a LL](08_Linked_List/05_FAQs_Hard/02_Rotate_a_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/rotate-a-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/uT7YI7XbTY8?si=ZaChW3a68c_v54Is)
- [ ] [Merge two Sorted Lists](08_Linked_List/05_FAQs_Hard/03_Merge_two_Sorted_Lists.cpp) · [Practice](https://takeuforward.org/practice/dsa/merge-sorted-lists-?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=Xb4slcp1U38&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=29)
- [ ] [Flattening of LL](08_Linked_List/05_FAQs_Hard/04_Flattening_of_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/flattening-of-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ykelywHJWLg?si=InMg9MmTHzY22NSR)
- [ ] [Sort LL](08_Linked_List/05_FAQs_Hard/05_Sort_LL.cpp) · [Practice](https://takeuforward.org/practice/dsa/sort-ll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/8ocB7a_c-Cc?si=Gv-Y8q8-WyARoV35)
- [ ] [Clone a LL with random and next pointer](08_Linked_List/05_FAQs_Hard/06_Clone_a_LL_with_random_and_next_pointer.cpp) · [Practice](https://takeuforward.org/practice/dsa/clone-a-ll-with-random-and-next-pointer?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/q570bKdrnlw?si=epZtpWvtNwuTf23o)

### 6. FAQS (DLL)

- [ ] [Delete all occurrences of a key in DLL](08_Linked_List/06_FAQS_DLL/01_Delete_all_occurrences_of_a_key_in_DLL.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-all-occurrences-of-a-key-in-dll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Mh0NH_SD92k?si=tCYshBRi1upMqSVz)
- [ ] [Remove duplicates from sorted DLL](08_Linked_List/06_FAQS_DLL/02_Remove_duplicates_from_sorted_DLL.cpp) · [Practice](https://takeuforward.org/practice/dsa/remove-duplicated-from-sorted-dll?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/YJKVTnOJXSY?si=AsZoNUoewetsBjr0)
- [ ] [Find Pairs with Given Sum in Doubly Linked List](08_Linked_List/06_FAQS_DLL/03_Find_Pairs_with_Given_Sum_in_Doubly_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-pairs-with-given-sum-in-doubly-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/YitR4dQsddE?si=iZAC259hdngV_OxC)
- [Contest 385](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 9. Bit Manipulation


### 1. Theory

- [ ] [Introduction to Bits and Tricks - toggleBit](09_Bit_Manipulation/01_Theory/01_Introduction_to_Bits_and_Tricks_toggleBit.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-bits-and-tricks?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/qQd-ViW7bfk?si=QtdNaRhHmZb08Mr8)

### 2. Bit Fundamentals

- [ ] [Check if the i-th bit is Set or Not](09_Bit_Manipulation/02_Bit_Fundamentals/01_Check_if_the_i_th_bit_is_Set_or_Not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-the-i-th-bit-is-set-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV)
- [ ] [Check if a Number is Odd or Not](09_Bit_Manipulation/02_Bit_Fundamentals/02_Check_if_a_Number_is_Odd_or_Not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-a-number-is-odd-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV)
- [ ] [Check if a Number is Power of 2 or Not](09_Bit_Manipulation/02_Bit_Fundamentals/03_Check_if_a_Number_is_Power_of_2_or_Not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-a-number-is-power-of-2-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV)
- [ ] [Count the Number of Set Bits](09_Bit_Manipulation/02_Bit_Fundamentals/04_Count_the_Number_of_Set_Bits.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-the-number-of-set-bits?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV)
- [ ] [Set the Rightmost Unset Bit](09_Bit_Manipulation/02_Bit_Fundamentals/05_Set_the_Rightmost_Unset_Bit.cpp) · [Practice](https://takeuforward.org/practice/dsa/set-the-rightmost-unset-bit?source=strivers-a2z-dsa-sheet)
- [ ] [Swap Two Numbers](09_Bit_Manipulation/02_Bit_Fundamentals/06_Swap_Two_Numbers.cpp) · [Practice](https://takeuforward.org/practice/dsa/swap-two-numbers?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nttpF8kwgd4?si=x9o8PsYaA2XVZ9rV)

### 3. Problems

- [ ] [Minimum Bit Flips to Convert Number](09_Bit_Manipulation/03_Problems/01_Minimum_Bit_Flips_to_Convert_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-bit-flips-to-convert-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/OOdrmcfZXd8?si=rnkRVz1UiVBKWC69)
- [ ] [Single Number - I](09_Bit_Manipulation/03_Problems/02_Single_Number_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/single-number---i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/bYWLJb3vCWY?t=1369)
- [ ] [Single Number - II](09_Bit_Manipulation/03_Problems/03_Single_Number_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/single-number---ii?source=strivers-a2z-dsa-sheet)
- [ ] [Single Number - III](09_Bit_Manipulation/03_Problems/04_Single_Number_III.cpp) · [Practice](https://takeuforward.org/practice/dsa/single-number---iii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/UA5JnV1J2sI?si=VFBRJyb3boZvx_r1)
- [ ] [Divide two numbers without multiplication and division](09_Bit_Manipulation/03_Problems/05_Divide_two_numbers_without_multiplication_and_division.cpp) · [Practice](https://takeuforward.org/practice/dsa/divide-two-numbers-without-multiplication-and-division?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/pBD4B1tzgVc?si=G9c5pEE-RrzeU6sz)
- [ ] [Power Set Bit Manipulation](09_Bit_Manipulation/03_Problems/06_Power_Set_Bit_Manipulation.cpp) · [Practice](https://takeuforward.org/practice/dsa/power-set-bit-manipulation?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/LqKaUv1G3_I?si=UXU_T5OsHiokPRvP)
- [ ] [XOR of numbers in a given range](09_Bit_Manipulation/03_Problems/07_XOR_of_numbers_in_a_given_range.cpp) · [Practice](https://takeuforward.org/practice/dsa/xor-of-numbers-in-a-given-range?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WqGb7159h7Q?si=uGUEbNUUaIN_6Vvr)
- [Contest 343](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 10. Greedy Algorithms


### 1. Easy

- [ ] [Assign Cookies](10_Greedy_Algorithms/01_Easy/01_Assign_Cookies.cpp) · [Practice](https://takeuforward.org/practice/dsa/assign-cookies?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/DIX2p7vb9co?si=GofAIDimue-Av0Fi)
- [ ] [Lemonade Change](10_Greedy_Algorithms/01_Easy/02_Lemonade_Change.cpp) · [Practice](https://takeuforward.org/practice/dsa/lemonade-change?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/n_tmibEhO6Q?si=q1NW8MfPy0QU6fIl)
- [ ] [Fractional Knapsack](10_Greedy_Algorithms/01_Easy/03_Fractional_Knapsack.cpp) · [Practice](https://takeuforward.org/practice/dsa/fractional-knapsack?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1ibsQrnuEEg?si=8R2By3wpHo0zZVHE)
- [ ] [Jump Game - I](10_Greedy_Algorithms/01_Easy/04_Jump_Game_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/jump-game---i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tZAa_jJ3SwQ?si=voKd7n9VTLDRRNzJ)

### 2. Scheduling and Interval Problems

- [ ] [Shortest Job First](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/01_Shortest_Job_First.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-job-first?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3-QbX1iDbXs?si=IH8QZUblr01F7UoQ)
- [ ] [Job sequencing Problem](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/02_Job_sequencing_Problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/job-sequencing-problem?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/QbwltemZbRg?si=wvcemJ5BLPlTRmkG)
- [ ] [N meetings in one room](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/03_N_meetings_in_one_room.cpp) · [Practice](https://takeuforward.org/practice/dsa/n-meetings-in-one-room?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/mKfhTotEguk?si=2RELeq18mpmIIN3Q)
- [ ] [Non-overlapping Intervals](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/04_Non_overlapping_Intervals.cpp) · [Practice](https://takeuforward.org/practice/dsa/non-overlapping-intervals?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/HDHQ8lAWakY?si=JVtLqboGdpUTOVjf)
- [ ] [Insert Interval](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/05_Insert_Interval.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-interval?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/xxRE-46OCC8?si=a7aPuIw16zDx2lAa)
- [ ] [Merge Intervals](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/06_Merge_Intervals.cpp) · [Practice](https://takeuforward.org/practice/dsa/merge-intervals?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=2JzRBPFYbKE&list=PLgUwDviBIf0rPG3Ictpu74YWBQ1CaBkm2&index=6)
- [ ] [Minimum number of platforms required for a railway](10_Greedy_Algorithms/02_Scheduling_and_Interval_Problems/07_Minimum_number_of_platforms_required_for_a_railway.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-number-of-platforms-required-for-a-railway?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/AsGzwR_FWok?si=165acXU_dtqOHuo9)

### 3. Hard

- [ ] [Valid Parenthesis Checker](10_Greedy_Algorithms/03_Hard/01_Valid_Parenthesis_Checker.cpp) · [Practice](https://takeuforward.org/practice/dsa/valid-paranthesis-checker?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cHT6sG_hUZI?si=XRHeyh7jOaLaTy3g)
- [ ] [Candy](10_Greedy_Algorithms/03_Hard/02_Candy.cpp) · [Practice](https://takeuforward.org/practice/dsa/candy?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/IIqVFvKE6RY?si=EjmuXZJNLQLUkEd7)
- [ ] [Jump Game II](10_Greedy_Algorithms/03_Hard/03_Jump_Game_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/jump-game-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/7SBVnw7GSTk?si=9uUouBELh9K3m2jZ)
- [Contest 376](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 11. Sliding Window / 2 Pointer


### 1. Pattern and Template

- [ ] [Theory - maximumWindowSum](11_Sliding_Window_2_Pointer/01_Pattern_and_Template/01_Theory_maximumWindowSum.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/theory?source=strivers-a2z-dsa-sheet)

### 2. Constant Window

- [ ] [Maximum Points You Can Obtain from Cards](11_Sliding_Window_2_Pointer/02_Constant_Window/01_Maximum_Points_You_Can_Obtain_from_Cards.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-points-you-can-obtain-from-cards-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/pBWCOCS636U?si=-X64rY67noxvOwrG)

### 3. Longest and Smallest Window Problems

- [ ] [Longest Substring Without Repeating Characters](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/01_Longest_Substring_Without_Repeating_Characters.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-substring-without-repeating-characters?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/-zSxTJkcdAo?si=I2zfR-vlDMg0zU9z)
- [ ] [Max Consecutive Ones III](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/02_Max_Consecutive_Ones_III.cpp) · [Practice](https://takeuforward.org/practice/dsa/max-consecutive-ones-iii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3E4JBHSLpYk?si=SoOW64pP6otEKxBw)
- [ ] [Fruit Into Baskets](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/03_Fruit_Into_Baskets.cpp) · [Practice](https://takeuforward.org/practice/dsa/fruit-into-baskets?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/e3bs0uA1NhQ?si=gR8pO62u-nJeFAXk)
- [ ] [Longest Substring With At Most K Distinct Characters](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/04_Longest_Substring_With_At_Most_K_Distinct_Characters.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-substring-with-at-most-k-distinct-characters?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/teM9ZsVRQyc?si=Kh0_u6aCkkBU3Q33)
- [ ] [Longest Repeating Character Replacement](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/05_Longest_Repeating_Character_Replacement.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-repeating-character-replacement?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_eNhaDCr6P0?si=pBWcEjozF5poom0p)
- [ ] [Minimum Window Substring](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/06_Minimum_Window_Substring.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-window-substring-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WJaij9ffOIY?si=-xnsWIH84zWU0ICd)
- [ ] [Minimum Window Subsequence](11_Sliding_Window_2_Pointer/03_Longest_and_Smallest_Window_Problems/07_Minimum_Window_Subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-window-subsequence?source=strivers-a2z-dsa-sheet)

### 4. Counting Subarrays / Substrings Problems

- [ ] [Number of Substrings Containing All Three Characters](11_Sliding_Window_2_Pointer/04_Counting_Subarrays_Substrings_Problems/01_Number_of_Substrings_Containing_All_Three_Characters.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-substrings-containing-all-three-characters?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/xtqN4qlgr8s?si=kuaLHVOLXhh5Z2tW)
- [ ] [Binary Subarrays With Sum](11_Sliding_Window_2_Pointer/04_Counting_Subarrays_Substrings_Problems/02_Binary_Subarrays_With_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/binary-subarrays-with-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/XnMdNUkX6VM?si=Nyt8EveeLUg8lmty)
- [ ] [Count number of Nice subarrays](11_Sliding_Window_2_Pointer/04_Counting_Subarrays_Substrings_Problems/03_Count_number_of_Nice_subarrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-number-of-nice-subarrays?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/j_QOv9OT9Og?si=Oq5-5hyFkzVSOZpP)
- [ ] [Subarrays with K Different Integers](11_Sliding_Window_2_Pointer/04_Counting_Subarrays_Substrings_Problems/04_Subarrays_with_K_Different_Integers.cpp) · [Practice](https://takeuforward.org/practice/dsa/subarrays-with-k-different-integers?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/7wYGbV_LsX4?si=KWa48RgLDCvdNqRb)
- [Contest 405](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 12. Stack / Queues


### 1. Implementation

- [ ] [Implementation using different DS - reverseQueue](12_Stack_Queues/01_Implementation/01_Implementation_using_different_DS_reverseQueue.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/implementation-using-different-ds?source=strivers-a2z-dsa-sheet)
- [ ] [Implement Stack using Arrays](12_Stack_Queues/01_Implementation/02_Implement_Stack_using_Arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-stack-using-arrays?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Implement Queue using Arrays](12_Stack_Queues/01_Implementation/03_Implement_Queue_using_Arrays.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-queue-using-arrays?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Implement Stack using Queue](12_Stack_Queues/01_Implementation/04_Implement_Stack_using_Queue.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-stack-using-queue?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Implement Queue using Stack](12_Stack_Queues/01_Implementation/05_Implement_Queue_using_Stack.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-queue-using-stack?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Implement stack using Linkedlist](12_Stack_Queues/01_Implementation/06_Implement_stack_using_Linkedlist.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-stack-using-linkedlist?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Implement queue using Linkedlist](12_Stack_Queues/01_Implementation/07_Implement_queue_using_Linkedlist.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-queue-using-linkedlist?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tqQ5fTamIN4?si=ofLt8Zt1ZvhikZ6w)
- [ ] [Balanced Paranthesis](12_Stack_Queues/01_Implementation/08_Balanced_Paranthesis.cpp) · [Practice](https://takeuforward.org/practice/dsa/balanced-paranthesis?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/xwjS0iZhw4I?si=UoyKpFn4Q3nf5h2R)

### 2. Prefix, Infix and Postfix Conversions

- [ ] [Infix to Postfix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/01_Infix_to_Postfix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/infix-to-postfix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=ryeVvQWpCgwbTQrh)
- [ ] [Infix to Prefix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/02_Infix_to_Prefix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/infix-to-prefix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P)
- [ ] [Prefix to Infix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/03_Prefix_to_Infix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/prefix-to-infix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=ryeVvQWpCgwbTQrh)
- [ ] [Prefix to Postfix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/04_Prefix_to_Postfix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/prefix-to-postfix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P)
- [ ] [Postfix to Infix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/05_Postfix_to_Infix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/postfix-to-infix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P)
- [ ] [Postfix to Prefix Conversion](12_Stack_Queues/02_Prefix_Infix_and_Postfix_Conversions/06_Postfix_to_Prefix_Conversion.cpp) · [Practice](https://takeuforward.org/practice/dsa/postfix-to-prefix-conversion?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/4pIc9UBHJtk?si=0pWtyDC1GhbiYP3P)

### 3. Monotonic Stack

- [ ] [Next Greater Element](12_Stack_Queues/03_Monotonic_Stack/01_Next_Greater_Element.cpp) · [Practice](https://takeuforward.org/practice/dsa/next-greater-element?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/e7XQLtOQM3I?si=QdcHpTtx6gAHsext)
- [ ] [Next Greater Element - 2](12_Stack_Queues/03_Monotonic_Stack/02_Next_Greater_Element_2.cpp) · [Practice](https://takeuforward.org/practice/dsa/next-greater-element---2?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/7PrncD7v9YQ?si=UkBc7eVy9HGlBpeW)
- [ ] [Asteroid Collision](12_Stack_Queues/03_Monotonic_Stack/03_Asteroid_Collision.cpp) · [Practice](https://takeuforward.org/practice/dsa/asteroid-collision?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_eYGqw_VDR4?si=YyxibcHq800RqgIQ)
- [ ] [Sum of Subarray Minimums](12_Stack_Queues/03_Monotonic_Stack/04_Sum_of_Subarray_Minimums.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-subarray-minimums?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/v0e8p9JCgRc?si=XAU7ekECgS5nboRw)
- [ ] [Sum of Subarray Ranges](12_Stack_Queues/03_Monotonic_Stack/05_Sum_of_Subarray_Ranges.cpp) · [Practice](https://takeuforward.org/practice/dsa/sum-of-subarray-ranges?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/gIrMptNPf5M?si=Q_GHuBvzZVs27X_U)
- [ ] [Remove K Digits](12_Stack_Queues/03_Monotonic_Stack/06_Remove_K_Digits.cpp) · [Practice](https://takeuforward.org/practice/dsa/remove-k-digits?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/jmbuRzYPGrg?si=WN387gwQ7aXWkUao)
- [ ] [Next Smaller Element](12_Stack_Queues/03_Monotonic_Stack/07_Next_Smaller_Element.cpp) · [Practice](https://takeuforward.org/practice/dsa/next-smaller-element?source=strivers-a2z-dsa-sheet)

### 4. FAQs

- [ ] [Implement Min Stack](12_Stack_Queues/04_FAQs/01_Implement_Min_Stack.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-min-stack?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/NdDIaH91P0g?si=4_Jbsq5trFvfSdUY)
- [ ] [Sliding Window Maximum](12_Stack_Queues/04_FAQs/02_Sliding_Window_Maximum.cpp) · [Practice](https://takeuforward.org/practice/dsa/sliding-window-maximum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/NwBvene4Imo?si=eU1PY-bcQfk5wdog)
- [ ] [Trapping Rainwater](12_Stack_Queues/04_FAQs/03_Trapping_Rainwater.cpp) · [Practice](https://takeuforward.org/practice/dsa/trapping-rainwater?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/1_5VuquLbXg?si=NFG6df318_6OtGvg)
- [ ] [Largest rectangle in a histogram](12_Stack_Queues/04_FAQs/04_Largest_rectangle_in_a_histogram.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-rectangle-in-a-histogram?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Bzat9vgD0fs?si=DiBlLejXcr6EJoyB)
- [ ] [Maximum Rectangles](12_Stack_Queues/04_FAQs/05_Maximum_Rectangles.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-rectangles?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tOylVCugy9k)
- [ ] [Stock span problem](12_Stack_Queues/04_FAQs/06_Stock_span_problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/stock-span-problem?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/eay-zoSRkVc?si=deNNe5i38BOAntha)
- [ ] [Celebrity Problem](12_Stack_Queues/04_FAQs/07_Celebrity_Problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/celebrity-problem?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cEadsbTeze4?si=olXYfOs7l-SEn2zl)
- [ ] [LRU Cache](12_Stack_Queues/04_FAQs/08_LRU_Cache.cpp) · [Practice](https://takeuforward.org/practice/dsa/lru-cache?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=z9bJUPxzFOw)
- [ ] [LFU Cache](12_Stack_Queues/04_FAQs/09_LFU_Cache.cpp) · [Practice](https://takeuforward.org/practice/dsa/lfu-cache?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=0PSB9y8ehbk&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=79)
- [ ] [Number of Greater Elements to the Right](12_Stack_Queues/04_FAQs/10_Number_of_Greater_Elements_to_the_Right.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-greater-elements-to-the-right?source=strivers-a2z-dsa-sheet)
- [Contest 410](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 13. Binary Trees


### 1. Theory/Traversals

- [ ] [Introduction - countLeaves](13_Binary_Trees/01_Theory_Traversals/01_Introduction_countLeaves.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_ANrF3FJm7I)
- [ ] [Inorder Traversal](13_Binary_Trees/01_Theory_Traversals/02_Inorder_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/inorder-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/lxTGsVXjwvM)
- [ ] [Preorder Traversal](13_Binary_Trees/01_Theory_Traversals/03_Preorder_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/preorder-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/RlUu72JrOCQ)
- [ ] [Postorder Traversal](13_Binary_Trees/01_Theory_Traversals/04_Postorder_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/postorder-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/2YBhNLodD8Q)
- [ ] [Level Order Traversal](13_Binary_Trees/01_Theory_Traversals/05_Level_Order_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/level-order-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/EoAsWbO7sqg)
- [ ] [Pre, Post, Inorder in one traversal](13_Binary_Trees/01_Theory_Traversals/06_Pre_Post_Inorder_in_one_traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/pre%2C-post%2C-inorder-in-one-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ySp2epYvgTE)

### 2. Medium Problems

- [ ] [Maximum Depth in BT](13_Binary_Trees/02_Medium_Problems/01_Maximum_Depth_in_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-depth-in-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/eD3tmO66aBA)
- [ ] [Check if two trees are identical or not](13_Binary_Trees/02_Medium_Problems/02_Check_if_two_trees_are_identical_or_not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-two-trees-are-identical-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/BhuvF_-PWS0)
- [ ] [Check for balanced binary tree](13_Binary_Trees/02_Medium_Problems/03_Check_for_balanced_binary_tree.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-for-balanced-binary-tree?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Yt50Jfbd8Po)
- [ ] [Diameter of Binary Tree](13_Binary_Trees/02_Medium_Problems/04_Diameter_of_Binary_Tree.cpp) · [Practice](https://takeuforward.org/practice/dsa/diameter-of-binary-tree?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Rezetez59Nk)
- [ ] [Maximum path sum](13_Binary_Trees/02_Medium_Problems/05_Maximum_path_sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-path-sum-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WszrfSwMz58)
- [ ] [Check for symmetrical BTs](13_Binary_Trees/02_Medium_Problems/06_Check_for_symmetrical_BTs.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-for-symmetrical-bts?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=nKggNAiEpBE)
- [ ] [Children Sum Property in Binary Tree](13_Binary_Trees/02_Medium_Problems/07_Children_Sum_Property_in_Binary_Tree.cpp) · [Practice](https://takeuforward.org/practice/dsa/children-sum-property-in-binary-tree?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/fnmisPM6cVo)

### 3. FAQs

- [ ] [Zig Zag or Spiral Traversal](13_Binary_Trees/03_FAQs/01_Zig_Zag_or_Spiral_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/zig-zag-or-spiral-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3OXWEdlIGl4)
- [ ] [Boundary Traversal](13_Binary_Trees/03_FAQs/02_Boundary_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/boundary-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0ca1nvR0be4)
- [ ] [Vertical Order Traversal](13_Binary_Trees/03_FAQs/03_Vertical_Order_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/vertical-order-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/q_a6lpbKJdw)
- [ ] [Top View of BT](13_Binary_Trees/03_FAQs/04_Top_View_of_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/top-view-of-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Et9OCDNvJ78)
- [ ] [Bottom view of BT](13_Binary_Trees/03_FAQs/05_Bottom_view_of_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/bottom-view-of-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0FtVY6I4pB8)
- [ ] [Right/Left View of BT](13_Binary_Trees/03_FAQs/06_Right_Left_View_of_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/right-left-view-of-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/KV4mRzTjlAk)
- [ ] [Print root to leaf path in BT](13_Binary_Trees/03_FAQs/07_Print_root_to_leaf_path_in_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-root-to-leaf-path-in-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/fmflMqVOC7k)
- [ ] [Lowest Common Ancestor in BT](13_Binary_Trees/03_FAQs/08_Lowest_Common_Ancestor_in_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/lca-in-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_-QHfMDde90)
- [ ] [Maximum Width of BT](13_Binary_Trees/03_FAQs/09_Maximum_Width_of_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-width-of-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ZbybYvcVLks)
- [ ] [Print all nodes at a distance of K in BT](13_Binary_Trees/03_FAQs/10_Print_all_nodes_at_a_distance_of_K_in_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-all-nodes-at-a-distance-of-k-in-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/i9ORlEy6EsI)
- [ ] [Minimum time taken to burn the BT from a given Node](13_Binary_Trees/03_FAQs/11_Minimum_time_taken_to_burn_the_BT_from_a_given_Node.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-time-taken-to-burn-the-bt-from-a-given-node?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/2r5wLmQfD6g)
- [ ] [Count total nodes in a complete BT](13_Binary_Trees/03_FAQs/12_Count_total_nodes_in_a_complete_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-total-nodes-in-a-complete-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/u-yWemKGWO0)
- [ ] [Flatten Binary Tree to Linked List](13_Binary_Trees/03_FAQs/13_Flatten_Binary_Tree_to_Linked_List.cpp) · [Practice](https://takeuforward.org/practice/dsa/flatten-binary-tree-to-linked-list?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/sWf7k1x9XR4)

### 4. Construction Problems

- [ ] [Requirements needed to construct a unique BT](13_Binary_Trees/04_Construction_Problems/01_Requirements_needed_to_construct_a_unique_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/requirements-needed-to-construct-a-unique-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/9GMECGQgWrQ)
- [ ] [Construct a BT from Preorder and Inorder](13_Binary_Trees/04_Construction_Problems/02_Construct_a_BT_from_Preorder_and_Inorder.cpp) · [Practice](https://takeuforward.org/practice/dsa/construct-a-bt-from-preorder-and-inorder?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/aZNaLrVebKQ)
- [ ] [Construct a BT from Postorder and Inorder](13_Binary_Trees/04_Construction_Problems/03_Construct_a_BT_from_Postorder_and_Inorder.cpp) · [Practice](https://takeuforward.org/practice/dsa/construct-a-bt-from-postorder-and-inorder?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/LgLRTaEMRVc)
- [ ] [Serialize and De-serialize BT](13_Binary_Trees/04_Construction_Problems/04_Serialize_and_De_serialize_BT.cpp) · [Practice](https://takeuforward.org/practice/dsa/serialize-and-de-serialize-bt?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/-YbXySKJsX8)

### 5. Traversal in Constant Space

- [ ] [Morris Inorder Traversal](13_Binary_Trees/05_Traversal_in_Constant_Space/01_Morris_Inorder_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/morris-inorder-traversal-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/80Zug6D1_r4)
- [ ] [Morris Preorder Traversal](13_Binary_Trees/05_Traversal_in_Constant_Space/02_Morris_Preorder_Traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/morris-preorder-traversal-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/80Zug6D1_r4)
- [Contest 338](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 14. Binary Search Trees


### 1. Theory and Basics

- [ ] [Introduction to BST - countKeysInRange](14_Binary_Search_Trees/01_Theory_and_Basics/01_Introduction_to_BST_countKeysInRange.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/p7-9UvDQZ3w)
- [ ] [Search in BST](14_Binary_Search_Trees/01_Theory_and_Basics/02_Search_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/search-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/KcNt6v_56cc)
- [ ] [Floor and Ceil in a BST](14_Binary_Search_Trees/01_Theory_and_Basics/03_Floor_and_Ceil_in_a_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/floor-and-ceil-in-a-bst?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=xm_W1ub-K-w&list=PLgUwDviBIf0q8Hkd7bK2Bpryj2xVJk8Vk&index=43)
- [ ] [Minimum and Maximum in BST](14_Binary_Search_Trees/01_Theory_and_Basics/04_Minimum_and_Maximum_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-and-maximum-in-bst?source=strivers-a2z-dsa-sheet)

### 2. Medium

- [ ] [Insert a given node in BST](14_Binary_Search_Trees/02_Medium/01_Insert_a_given_node_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/insert-a-given-node-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/FiFiNvM29ps)
- [ ] [Delete a node in BST](14_Binary_Search_Trees/02_Medium/02_Delete_a_node_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/delete-a-node-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/kouxiP_H5WE)
- [ ] [Kth Smallest and Largest element in BST](14_Binary_Search_Trees/02_Medium/03_Kth_Smallest_and_Largest_element_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/kth-smallest-and-largest-element-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/9TJYWh0adfk)
- [ ] [Check if a tree is a BST or not](14_Binary_Search_Trees/02_Medium/04_Check_if_a_tree_is_a_BST_or_not.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-a-tree-is-a-bst-or-not?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/f-sj7I5oXEI)
- [ ] [LCA in BST](14_Binary_Search_Trees/02_Medium/05_LCA_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/lca-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cX_kPV_foZc)
- [ ] [Construct a BST from a preorder traversal](14_Binary_Search_Trees/02_Medium/06_Construct_a_BST_from_a_preorder_traversal.cpp) · [Practice](https://takeuforward.org/practice/dsa/construct-a-bst-from-a-preorder-traversal?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/UmJT3j26t1I)
- [ ] [Inorder successor and predecessor in BST](14_Binary_Search_Trees/02_Medium/07_Inorder_successor_and_predecessor_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/inorder-successor-and-predecessor-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/SXKAD2svfmI)

### 3. FAQs

- [ ] [BST iterator](14_Binary_Search_Trees/03_FAQs/01_BST_iterator.cpp) · [Practice](https://takeuforward.org/practice/dsa/bst-iterator?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/D2jMcmxU4bs)
- [ ] [Two sum in BST](14_Binary_Search_Trees/03_FAQs/02_Two_sum_in_BST.cpp) · [Practice](https://takeuforward.org/practice/dsa/two-sum-in-bst?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ssL3sHwPeb4)
- [ ] [Correct BST with two nodes swapped](14_Binary_Search_Trees/03_FAQs/03_Correct_BST_with_two_nodes_swapped.cpp) · [Practice](https://takeuforward.org/practice/dsa/correct-bst-with-two-nodes-swapped?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ZWGW7FminDM)
- [ ] [Largest BST in Binary Tree](14_Binary_Search_Trees/03_FAQs/04_Largest_BST_in_Binary_Tree.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-bst-in-binary-tree?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/X0oXMdtUDwo)
- [Contest 333](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 15. Heaps


### 1. Theory and Implementation

- [ ] [Heaps (Theory Video) - isMaxHeap](15_Heaps/01_Theory_and_Implementation/01_Heaps_Theory_Video_isMaxHeap.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/heaps-theory?source=strivers-a2z-dsa-sheet)
- [ ] [Heapify Algorithm](15_Heaps/01_Theory_and_Implementation/02_Heapify_Algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/heapify-algorithm?source=strivers-a2z-dsa-sheet)
- [ ] [Build heap from a given Array](15_Heaps/01_Theory_and_Implementation/03_Build_heap_from_a_given_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/build-heap-from-a-given-array?source=strivers-a2z-dsa-sheet)
- [ ] [Implement Min Heap](15_Heaps/01_Theory_and_Implementation/04_Implement_Min_Heap.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-min-heap?source=strivers-a2z-dsa-sheet)
- [ ] [Implement Max Heap](15_Heaps/01_Theory_and_Implementation/05_Implement_Max_Heap.cpp) · [Practice](https://takeuforward.org/practice/dsa/implement-max-heap?source=strivers-a2z-dsa-sheet)
- [ ] [Check if an array represents a min heap](15_Heaps/01_Theory_and_Implementation/06_Check_if_an_array_represents_a_min_heap.cpp) · [Practice](https://takeuforward.org/practice/dsa/check-if-an-array-represents-a-min-heap-?source=strivers-a2z-dsa-sheet)
- [ ] [Convert Min Heap to Max Heap](15_Heaps/01_Theory_and_Implementation/07_Convert_Min_Heap_to_Max_Heap.cpp) · [Practice](https://takeuforward.org/practice/dsa/convert-min-heap-to-max-heap?source=strivers-a2z-dsa-sheet)
- [ ] [Heap Sort](15_Heaps/01_Theory_and_Implementation/08_Heap_Sort.cpp) · [Practice](https://takeuforward.org/practice/dsa/heap-sort?source=strivers-a2z-dsa-sheet)
- [ ] [K-th Largest element in an array](15_Heaps/01_Theory_and_Implementation/09_K_th_Largest_element_in_an_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/k-th-largest-element-in-an-array?source=strivers-a2z-dsa-sheet)

### 2. FAQs

- [ ] [Kth largest element in a stream of running integers](15_Heaps/02_FAQs/01_Kth_largest_element_in_a_stream_of_running_integers.cpp) · [Practice](https://takeuforward.org/practice/dsa/kth-largest-element-in-a-stream-of-running-integers?source=strivers-a2z-dsa-sheet)
- [ ] [Sort a K-Sorted Array](15_Heaps/02_FAQs/02_Sort_a_K_Sorted_Array.cpp) · [Practice](https://takeuforward.org/practice/dsa/sort-a-k-sorted-array?source=strivers-a2z-dsa-sheet)
- [ ] [Merge K sorted Lists](15_Heaps/02_FAQs/03_Merge_K_sorted_Lists.cpp) · [Practice](https://takeuforward.org/practice/dsa/merge-k-sorted-lists?source=strivers-a2z-dsa-sheet)
- [ ] [Replace Elements by Their Rank](15_Heaps/02_FAQs/04_Replace_Elements_by_Their_Rank.cpp) · [Practice](https://takeuforward.org/practice/dsa/replace-elements-by-their-rank?source=strivers-a2z-dsa-sheet)
- [ ] [Task Scheduler](15_Heaps/02_FAQs/05_Task_Scheduler.cpp) · [Practice](https://takeuforward.org/practice/dsa/task-scheduler?source=strivers-a2z-dsa-sheet)
- [ ] [Hand of Straights](15_Heaps/02_FAQs/06_Hand_of_Straights.cpp) · [Practice](https://takeuforward.org/practice/dsa/hand-of-straights?source=strivers-a2z-dsa-sheet)
- [ ] [Design Twitter](15_Heaps/02_FAQs/07_Design_Twitter.cpp) · [Practice](https://takeuforward.org/practice/dsa/design-twitter?source=strivers-a2z-dsa-sheet)
- [ ] [Minimum Cost to Connect Sticks](15_Heaps/02_FAQs/08_Minimum_Cost_to_Connect_Sticks.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-cost-to-connect-sticks?source=strivers-a2z-dsa-sheet)
- [ ] [Maximum Sum Combination](15_Heaps/02_FAQs/09_Maximum_Sum_Combination.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-sum-combination?source=strivers-a2z-dsa-sheet)
- [ ] [Find Median from Data Stream](15_Heaps/02_FAQs/10_Find_Median_from_Data_Stream.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-median-from-data-stream?source=strivers-a2z-dsa-sheet)
- [ ] [Top K Frequent Elements](15_Heaps/02_FAQs/11_Top_K_Frequent_Elements.cpp) · [Practice](https://takeuforward.org/practice/dsa/top-k-frequent-elements?source=strivers-a2z-dsa-sheet)
- [Contest 382](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 16. Graphs


### 1. Theory and traversals

- [ ] [Introduction to Graph - undirectedAdjacencyList](16_Graphs/01_Theory_and_traversals/01_Introduction_to_Graph_undirectedAdjacencyList.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-graph?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/3oI-34aPMWM)
- [ ] [Traversal Techniques](16_Graphs/01_Theory_and_traversals/02_Traversal_Techniques.cpp) · [Practice](https://takeuforward.org/practice/dsa/traversal-techniques?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Qzf1a--rhp8)
- [ ] [Connected Components](16_Graphs/01_Theory_and_traversals/03_Connected_Components.cpp) · [Practice](https://takeuforward.org/practice/dsa/connected-components?source=strivers-a2z-dsa-sheet)

### 2. Traversal Problems

- [ ] [Number of provinces](16_Graphs/02_Traversal_Problems/01_Number_of_provinces.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-provinces?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ACzkVtewUYA)
- [ ] [Number of islands](16_Graphs/02_Traversal_Problems/02_Number_of_islands.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-islands?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=muncqlKJrH0&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=8)
- [ ] [Flood fill algorithm](16_Graphs/02_Traversal_Problems/03_Flood_fill_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/flood-fill-algorithm?source=strivers-a2z-dsa-sheet)
- [ ] [Number of enclaves](16_Graphs/02_Traversal_Problems/04_Number_of_enclaves.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-enclaves?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/rxKcepXQgU4)
- [ ] [Rotten Oranges](16_Graphs/02_Traversal_Problems/05_Rotten_Oranges.cpp) · [Practice](https://takeuforward.org/practice/dsa/rotten-oranges?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=yf3oUhkvqA0)
- [ ] [Distance of nearest cell having one](16_Graphs/02_Traversal_Problems/06_Distance_of_nearest_cell_having_one.cpp) · [Practice](https://takeuforward.org/practice/dsa/distance-of-nearest-cell-having-one?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/edXdVwkYHF8)
- [ ] [Surrounded Regions](16_Graphs/02_Traversal_Problems/07_Surrounded_Regions.cpp) · [Practice](https://takeuforward.org/practice/dsa/surrounded-regions?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/BtdgAys4yMk)
- [ ] [Number of distinct islands](16_Graphs/02_Traversal_Problems/08_Number_of_distinct_islands.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-distinct-islands?source=strivers-a2z-dsa-sheet)

### 3. Cycles

- [ ] [Detect a cycle in an undirected graph](16_Graphs/03_Cycles/01_Detect_a_cycle_in_an_undirected_graph.cpp) · [Practice](https://takeuforward.org/practice/dsa/detect-a-cycle-in-an-undirected-graph?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/zQ3zgFypzX4)
- [ ] [Bipartite graph](16_Graphs/03_Cycles/02_Bipartite_graph.cpp) · [Practice](https://takeuforward.org/practice/dsa/bipartite-graph?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/KG5YFfR0j8A)
- [ ] [Topological sort or Kahn's algorithm](16_Graphs/03_Cycles/03_Topological_sort_or_Kahns_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/topological-sort-or-kahns-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/5lZ0iJMrUMk)
- [ ] [Detect a cycle in a directed graph](16_Graphs/03_Cycles/04_Detect_a_cycle_in_a_directed_graph.cpp) · [Practice](https://takeuforward.org/practice/dsa/detect-a-cycle-in-a-directed-graph?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=uzVUw90ZFIg&list=PLgUwDviBIf0rGEWe64KWas0Nryn7SCRWw&index=12)

### 4. Hard Problems

- [ ] [Find eventual safe states](16_Graphs/04_Hard_Problems/01_Find_eventual_safe_states.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-eventual-safe-states?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/2gtg3VsDGyc)
- [ ] [Course Schedule I](16_Graphs/04_Hard_Problems/02_Course_Schedule_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/course-schedule-i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WAOfKpxYHR8)
- [ ] [Course Schedule II](16_Graphs/04_Hard_Problems/03_Course_Schedule_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/course-schedule-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/WAOfKpxYHR8)
- [ ] [Alien Dictionary](16_Graphs/04_Hard_Problems/04_Alien_Dictionary.cpp) · [Practice](https://takeuforward.org/practice/dsa/alient-dictionary?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/U3N_je7tWAs)
- [ ] [Shortest path in DAG](16_Graphs/04_Hard_Problems/05_Shortest_path_in_DAG.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-path-in-dag?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=ZUFQfFaU-8U&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=27)
- [ ] [Shortest path in undirected graph with unit weights](16_Graphs/04_Hard_Problems/06_Shortest_path_in_undirected_graph_with_unit_weights.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-path-in-undirected-graph-with-unit-weights?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=C4gxoTaI71U&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=28)
- [ ] [Word ladder I](16_Graphs/04_Hard_Problems/07_Word_ladder_I.cpp) · [Practice](https://takeuforward.org/practice/dsa/word-ladder-i?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tRPda0rcf8E)
- [ ] [Word ladder II](16_Graphs/04_Hard_Problems/08_Word_ladder_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/word-ladder-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/AD4SFl7tu7I?si=EpcJQTWm2YeURvEG)

### 5. Shortest Path Algorithms

- [ ] [Dijkstra's algorithm](16_Graphs/05_Shortest_Path_Algorithms/01_Dijkstras_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/dijkstra%27s-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=rp1SMw7HSO8&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=35)
- [ ] [Print Shortest Path](16_Graphs/05_Shortest_Path_Algorithms/02_Print_Shortest_Path.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-shortest-path-?source=strivers-a2z-dsa-sheet)
- [ ] [Shortest Distance in a Binary Maze](16_Graphs/05_Shortest_Path_Algorithms/03_Shortest_Distance_in_a_Binary_Maze.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-path-with-minimum-effort?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=U5Mw4eyUmw4&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=36)
- [ ] [Path with minimum effort](16_Graphs/05_Shortest_Path_Algorithms/04_Path_with_minimum_effort.cpp) · [Practice](https://takeuforward.org/practice/dsa/path-with-minimum-effort?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0ytpZyiZFhA)
- [ ] [Cheapest flight within K stops](16_Graphs/05_Shortest_Path_Algorithms/05_Cheapest_flight_within_K_stops.cpp) · [Practice](https://takeuforward.org/practice/dsa/cheapest-flight-within-k-stops?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/9XybHVqTHcQ)
- [ ] [Minimum multiplications to reach end](16_Graphs/05_Shortest_Path_Algorithms/06_Minimum_multiplications_to_reach_end.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-multiplications-to-reach-end?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=_BvEJ3VIDWw&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=39)
- [ ] [Number of ways to arrive at destination](16_Graphs/05_Shortest_Path_Algorithms/07_Number_of_ways_to_arrive_at_destination.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-ways-to-arrive-at-destination?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_-0mx0SmYxA)
- [ ] [Bellman ford algorithm](16_Graphs/05_Shortest_Path_Algorithms/08_Bellman_ford_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/bellman-ford-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/0vVofAhAYjc)
- [ ] [Floyd warshall algorithm](16_Graphs/05_Shortest_Path_Algorithms/09_Floyd_warshall_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/floyd-warshall-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=YbY8cVwWAvw&list=PLgUwDviBIf0oE3gA41TKO2H5bHpPd7fzn&index=42)
- [ ] [Find the city with the smallest number of neighbors](16_Graphs/05_Shortest_Path_Algorithms/10_Find_the_city_with_the_smallest_number_of_neighbors.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-city-with-the-smallest-number-of-neighbors?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=PwMVNSJ5SLI)
- [ ] [Network Delay Time](16_Graphs/05_Shortest_Path_Algorithms/11_Network_Delay_Time.cpp) · [Practice](https://takeuforward.org/practice/dsa/network-delay-time?source=strivers-a2z-dsa-sheet)
- [ ] [Swim in Rising Water](16_Graphs/05_Shortest_Path_Algorithms/12_Swim_in_Rising_Water.cpp) · [Practice](https://takeuforward.org/practice/dsa/swim-in-rising-water?source=strivers-a2z-dsa-sheet)

### 6. Minimum Spanning Tree

- [ ] [MST theory - isSpanningTree](16_Graphs/06_Minimum_Spanning_Tree/01_MST_theory_isSpanningTree.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/mst-theory?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ZSPjZuZWCME)
- [ ] [Disjoint Set](16_Graphs/06_Minimum_Spanning_Tree/02_Disjoint_Set.cpp) · [Practice](https://takeuforward.org/practice/dsa/disjoint-set-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/aBxjDBC4M1U)
- [ ] [Find the MST weight](16_Graphs/06_Minimum_Spanning_Tree/03_Find_the_MST_weight.cpp) · [Practice](https://takeuforward.org/practice/dsa/find-the-mst-weight?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/mJcZjjKzeqk)

### 7. Hard Problems II

- [ ] [Number of operations to make network connected](16_Graphs/07_Hard_Problems_II/01_Number_of_operations_to_make_network_connected.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-operations-to-make-network-connected?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/FYrl7iz9_ZU)
- [ ] [Accounts merge](16_Graphs/07_Hard_Problems_II/02_Accounts_merge.cpp) · [Practice](https://takeuforward.org/practice/dsa/accounts-merge?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/FMwpt_aQOGw)
- [ ] [Number of islands II](16_Graphs/07_Hard_Problems_II/03_Number_of_islands_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-islands-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Rn6B-Q4SNyA)
- [ ] [Making a large island](16_Graphs/07_Hard_Problems_II/04_Making_a_large_island.cpp) · [Practice](https://takeuforward.org/practice/dsa/making-a-large-island?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/lgiz0Oup6gM)
- [ ] [Most stones removed with same row or column](16_Graphs/07_Hard_Problems_II/05_Most_stones_removed_with_same_row_or_column.cpp) · [Practice](https://takeuforward.org/practice/dsa/most-stones-removed-with-same-row-or-column?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/OwMNX8SPavM)

### 8. Additional Algorithms

- [ ] [Kosaraju's algorithm](16_Graphs/08_Additional_Algorithms/01_Kosarajus_algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/kosaraju%27s-algorithm?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=V8qIqJxCioo&list=PLgUwDviBIf0rGEWe64KWas0Nryn7SCRWw&index=27)
- [ ] [Bridges in graph](16_Graphs/08_Additional_Algorithms/02_Bridges_in_graph.cpp) · [Practice](https://takeuforward.org/practice/dsa/bridges-in-graph?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/qrAub5z8FeA)
- [ ] [Articulation point in graph](16_Graphs/08_Additional_Algorithms/03_Articulation_point_in_graph.cpp) · [Practice](https://takeuforward.org/practice/dsa/articulation-point-in-graph?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/j1QDfU21iZk)
- [Contest 368](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 17. Dynamic Programming


### 1. Introduction

- [ ] [Introduction to DP - minStepsToOneBySubtractingOneOrHalving](17_Dynamic_Programming/01_Introduction/01_Introduction_to_DP_minStepsToOneBySubtractingOneOrHalving.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/introduction-to-dp?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/tyB0ztf0DNY)

### 2. 1D DP

- [ ] [Climbing stairs](17_Dynamic_Programming/02_1D_DP/01_Climbing_stairs.cpp) · [Practice](https://takeuforward.org/practice/dsa/climbing-stairs?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/mLfjzJsN8us)
- [ ] [Frog Jump](17_Dynamic_Programming/02_1D_DP/02_Frog_Jump.cpp) · [Practice](https://takeuforward.org/practice/dsa/frog-jump?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=EgG3jsGoPvQ)
- [ ] [Frog jump with K distances](17_Dynamic_Programming/02_1D_DP/03_Frog_jump_with_K_distances.cpp) · [Practice](https://takeuforward.org/practice/dsa/frog-jump-with-k-distances?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=Kmh3rhyEtB8)
- [ ] [Maximum sum of non adjacent elements](17_Dynamic_Programming/02_1D_DP/04_Maximum_sum_of_non_adjacent_elements.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-sum-of-non-adjacent-elements?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=GrMBfJNk_NY)
- [ ] [House robber](17_Dynamic_Programming/02_1D_DP/05_House_robber.cpp) · [Practice](https://takeuforward.org/practice/dsa/house-robber?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=3WaxQMELSkw)

### 3. 2D DP

- [ ] [Ninja's training](17_Dynamic_Programming/03_2D_DP/01_Ninjas_training.cpp) · [Practice](https://takeuforward.org/practice/dsa/ninja%27s-training?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=AE39gJYuRog)

### 4. DP on grids

- [ ] [Grid unique paths](17_Dynamic_Programming/04_DP_on_grids/01_Grid_unique_paths.cpp) · [Practice](https://takeuforward.org/practice/dsa/grid-unique-paths?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=sdE0A2Oxofw)
- [ ] [Unique paths II](17_Dynamic_Programming/04_DP_on_grids/02_Unique_paths_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/unique-paths-ii?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=TmhpgXScLyY)
- [ ] [Minimum Falling Path Sum](17_Dynamic_Programming/04_DP_on_grids/03_Minimum_Falling_Path_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-falling-path-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_rgTlyky1uQ)
- [ ] [Triangle](17_Dynamic_Programming/04_DP_on_grids/04_Triangle.cpp) · [Practice](https://takeuforward.org/practice/dsa/triangle?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=SrP-PiLSYC0)
- [ ] [Cherry pickup II](17_Dynamic_Programming/04_DP_on_grids/05_Cherry_pickup_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/cherry-pickup-ii?source=strivers-a2z-dsa-sheet)
- [ ] [Count Square Submatrices with All Ones](17_Dynamic_Programming/04_DP_on_grids/06_Count_Square_Submatrices_with_All_Ones.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-square-submatrices-with-all-one?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/auS1fynpnjo)

### 5. DP on stocks

- [ ] [Best time to buy and sell stock](17_Dynamic_Programming/05_DP_on_stocks/01_Best_time_to_buy_and_sell_stock.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/excAOvwF_Wk)
- [ ] [Best time to buy and sell stock II](17_Dynamic_Programming/05_DP_on_stocks/02_Best_time_to_buy_and_sell_stock_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-ii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nGJmxkUJQGs)
- [ ] [Best time to buy and sell stock III](17_Dynamic_Programming/05_DP_on_stocks/03_Best_time_to_buy_and_sell_stock_III.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-iii?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/-uQGzhYj8BQ)
- [ ] [Best time to buy and sell stock IV](17_Dynamic_Programming/05_DP_on_stocks/04_Best_time_to_buy_and_sell_stock_IV.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-iv?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/IV1dHbk5CDc)
- [ ] [Best time to buy and sell stock with transaction fees](17_Dynamic_Programming/05_DP_on_stocks/05_Best_time_to_buy_and_sell_stock_with_transaction_fees.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-with-cooldown-and-transaction-fees?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/k4eK-vEmnKg)
- [ ] [Best Time to Buy and Sell Stock with Cooldown](17_Dynamic_Programming/05_DP_on_stocks/06_Best_Time_to_Buy_and_Sell_Stock_with_Cooldown.cpp) · [Practice](https://takeuforward.org/practice/dsa/best-time-to-buy-and-sell-stock-with-cooldown?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/IGIe46xw3YY)

### 6. DP on subsequences

- [ ] [Subset sum equals to target](17_Dynamic_Programming/06_DP_on_subsequences/01_Subset_sum_equals_to_target.cpp) · [Practice](https://takeuforward.org/practice/dsa/subset-sum-equals-to-target?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=rYkfBRtMJr8&list=PLgUwDviBIf0p4ozDR_kJJkONnb1wdx2Ma&index=52)
- [ ] [Partition equal subset sum](17_Dynamic_Programming/06_DP_on_subsequences/02_Partition_equal_subset_sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/partition-equal-subset-sum?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=7win3dcgo3k)
- [ ] [Partition a set into two subsets with minimum absolute sum difference](17_Dynamic_Programming/06_DP_on_subsequences/03_Partition_a_set_into_two_subsets_with_minimum_absolute_sum_difference.cpp) · [Practice](https://takeuforward.org/practice/dsa/partition-a-set-into-two-subsets-with-minimum-absolute-sum-difference?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=GS_OqZb2CWc)
- [ ] [Count subsets with sum K](17_Dynamic_Programming/06_DP_on_subsequences/04_Count_subsets_with_sum_K.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-subsets-with-sum-k?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=ZHyb-A2Mte4)
- [ ] [Count partitions with given difference](17_Dynamic_Programming/06_DP_on_subsequences/05_Count_partitions_with_given_difference.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-partitions-with-given-difference?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=zoilQD1kYSg)
- [ ] [0 and 1 Knapsack](17_Dynamic_Programming/06_DP_on_subsequences/06_0_and_1_Knapsack.cpp) · [Practice](https://takeuforward.org/practice/dsa/0-and-1-knapsack?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/GqOmJHQZivw)
- [ ] [Minimum coins](17_Dynamic_Programming/06_DP_on_subsequences/07_Minimum_coins.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-coins?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=myPeWb3Y68A)
- [ ] [Target sum](17_Dynamic_Programming/06_DP_on_subsequences/08_Target_sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/target-sum?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=b3GD8263-PQ)
- [ ] [Coin change II](17_Dynamic_Programming/06_DP_on_subsequences/09_Coin_change_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/coin-change-ii?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=HgyouUi11zk)
- [ ] [Unbounded knapsack](17_Dynamic_Programming/06_DP_on_subsequences/10_Unbounded_knapsack.cpp) · [Practice](https://takeuforward.org/practice/dsa/unbounded-knapsack?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/OgvOZ6OrJoY)
- [ ] [Rod cutting problem](17_Dynamic_Programming/06_DP_on_subsequences/11_Rod_cutting_problem.cpp) · [Practice](https://takeuforward.org/practice/dsa/rod-cutting-problem?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/mO8XpGoJwuo)

### 7. LIS

- [ ] [Longest Increasing Subsequence](17_Dynamic_Programming/07_LIS/01_Longest_Increasing_Subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-increasing-subsequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/on2hvxBXJH4)
- [ ] [Print Longest Increasing Subsequence](17_Dynamic_Programming/07_LIS/02_Print_Longest_Increasing_Subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-longest-increasing-subsequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/IFfYfonAFGc)
- [ ] [Largest Divisible Subset](17_Dynamic_Programming/07_LIS/03_Largest_Divisible_Subset.cpp) · [Practice](https://takeuforward.org/practice/dsa/largest-divisible-subset?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/gDuZwBW9VvM)
- [ ] [Longest String Chain](17_Dynamic_Programming/07_LIS/04_Longest_String_Chain.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-string-chain?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/YY8iBaYcc4g)
- [ ] [Longest Bitonic Subsequence](17_Dynamic_Programming/07_LIS/05_Longest_Bitonic_Subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-bitonic-subsequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/y4vN0WNdrlg)
- [ ] [Number of Longest Increasing Subsequences](17_Dynamic_Programming/07_LIS/06_Number_of_Longest_Increasing_Subsequences.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-longest-increasing-subsequences?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/cKVl1TFdNXg)

### 8. DP on strings

- [ ] [Longest common subsequence](17_Dynamic_Programming/08_DP_on_strings/01_Longest_common_subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-common-subsequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/-zI4mrF2Pb4)
- [ ] [Longest common substring](17_Dynamic_Programming/08_DP_on_strings/02_Longest_common_substring.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-common-substring?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_wP9mWNPL5w)
- [ ] [Longest palindromic subsequence](17_Dynamic_Programming/08_DP_on_strings/03_Longest_palindromic_subsequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-palindromic-subsequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/6i_T5kkfv4A)
- [ ] [Minimum insertions to make string palindrome](17_Dynamic_Programming/08_DP_on_strings/04_Minimum_insertions_to_make_string_palindrome.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-insertions-to-make-string-palindrome?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=xPBLEj41rFU)
- [ ] [Minimum insertions or deletions to convert string A to B](17_Dynamic_Programming/08_DP_on_strings/05_Minimum_insertions_or_deletions_to_convert_string_A_to_B.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-insertions-or-deletions-to-convert-string-a-to-b?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=yMnH0jrir0Q)
- [ ] [Shortest common supersequence](17_Dynamic_Programming/08_DP_on_strings/06_Shortest_common_supersequence.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-common-supersequence?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/xElxAuBcvsU)
- [ ] [Distinct subsequences](17_Dynamic_Programming/08_DP_on_strings/07_Distinct_subsequences.cpp) · [Practice](https://takeuforward.org/practice/dsa/distinct-subsequences?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/nVG7eTiD2bY)
- [ ] [Edit distance](17_Dynamic_Programming/08_DP_on_strings/08_Edit_distance.cpp) · [Practice](https://takeuforward.org/practice/dsa/edit-distance?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/fJaKO8FbDdo)
- [ ] [Wildcard matching](17_Dynamic_Programming/08_DP_on_strings/09_Wildcard_matching.cpp) · [Practice](https://takeuforward.org/practice/dsa/wildcard-matching?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/ZmlQ3vgAOMo)
- [ ] [Word Break](17_Dynamic_Programming/08_DP_on_strings/10_Word_Break.cpp) · [Practice](https://takeuforward.org/practice/dsa/word-break?source=strivers-a2z-dsa-sheet)
- [ ] [Count Palindromic Subsequences](17_Dynamic_Programming/08_DP_on_strings/11_Count_Palindromic_Subsequences.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-palindromic-subsequences?source=strivers-a2z-dsa-sheet)

### 9. MCM DP

- [ ] [Matrix chain multiplication](17_Dynamic_Programming/09_MCM_DP/01_Matrix_chain_multiplication.cpp) · [Practice](https://takeuforward.org/practice/dsa/matrix-chain-multiplication?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/vRVfmbCFW7Y)
- [ ] [Burst balloons](17_Dynamic_Programming/09_MCM_DP/02_Burst_balloons.cpp) · [Practice](https://takeuforward.org/practice/dsa/burst-balloons?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/Yz4LlDSlkns)
- [ ] [Palindrome partitioning II](17_Dynamic_Programming/09_MCM_DP/03_Palindrome_partitioning_II.cpp) · [Practice](https://takeuforward.org/practice/dsa/palindrome-partitioning-ii-?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/_H8V5hJUGd0)
- [ ] [Partition Array for Maximum Sum](17_Dynamic_Programming/09_MCM_DP/04_Partition_Array_for_Maximum_Sum.cpp) · [Practice](https://takeuforward.org/practice/dsa/partition-array-for-maximum-sum?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/PhWWJmaKfMc)
- [ ] [Minimum cost to cut the stick](17_Dynamic_Programming/09_MCM_DP/05_Minimum_cost_to_cut_the_stick.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-cost-to-cut-the-stick?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/xwomavsC86c)
- [ ] [Different Ways to Evaluate a Boolean Expression](17_Dynamic_Programming/09_MCM_DP/06_Different_Ways_to_Evaluate_a_Boolean_Expression.cpp) · [Practice](https://takeuforward.org/practice/dsa/different-ways-to-evaluate-a-boolean-expression?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/MM7fXopgyjw)
- [Contest 348](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 18. Tries


### 1. Theory

- [ ] [Bit PreRequisites for TRIE Problems - toBinary32](18_Tries/01_Theory/01_Bit_PreRequisites_for_TRIE_Problems_toBinary32.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/bit-prerequisites-for-trie-problems?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/5iyuU4hQFrw)
- [ ] [Trie Implementation and Operations](18_Tries/01_Theory/02_Trie_Implementation_and_Operations.cpp) · [Practice](https://takeuforward.org/practice/dsa/trie-implementation-and-operations?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=dBGUmUQhjaM&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp)
- [ ] [Trie Implementation and Advanced Operations](18_Tries/01_Theory/03_Trie_Implementation_and_Advanced_Operations.cpp) · [Practice](https://takeuforward.org/practice/dsa/trie-implementation-and-advanced-operations?source=strivers-a2z-dsa-sheet)

### 2. Problems

- [ ] [Longest Word with All Prefixes](18_Tries/02_Problems/01_Longest_Word_with_All_Prefixes.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-word-with-all-prefixes?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=AWnBa91lThI&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=3)
- [ ] [Number of distinct substrings in a string](18_Tries/02_Problems/02_Number_of_distinct_substrings_in_a_string.cpp) · [Practice](https://takeuforward.org/practice/dsa/number-of-distinct-substrings-in-a-string?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=RV0QeTyHZxo&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=4)
- [ ] [Maximum XOR of two numbers in an array](18_Tries/02_Problems/03_Maximum_XOR_of_two_numbers_in_an_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-xor-of-two-numbers-in-an-array?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=EIhAwfHubE8&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=6)
- [ ] [Maximum Xor with an element from an array](18_Tries/02_Problems/04_Maximum_Xor_with_an_element_from_an_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/maximum-xor-with-an-element-from-an-array?source=strivers-a2z-dsa-sheet) · [Video](https://www.youtube.com/watch?v=Q8LhG9Pi5KM&list=PLgUwDviBIf0pcIDCZnxhv0LkHf5KzG9zp&index=7)

## 19. Strings (Advanced Algo)


### 1. Medium Problems

- [ ] [Reverse every word in a string](19_Strings_Advanced_Algo/01_Medium_Problems/01_Reverse_every_word_in_a_string.cpp) · [Practice](https://takeuforward.org/practice/dsa/reverse-every-word-in-a-string?source=strivers-a2z-dsa-sheet)
- [ ] [Minimum number of bracket reversals to make an expression balanced](19_Strings_Advanced_Algo/01_Medium_Problems/02_Minimum_number_of_bracket_reversals_to_make_an_expression_balanced.cpp) · [Practice](https://takeuforward.org/practice/dsa/minimum-number-of-bracket-reversals-to-make-an-expression-balanced?source=strivers-a2z-dsa-sheet)
- [ ] [Count and say](19_Strings_Advanced_Algo/01_Medium_Problems/03_Count_and_say.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-and-say?source=strivers-a2z-dsa-sheet)

### 2. Advanced Problems (Less asked)

- [ ] [Hashing In Strings | Theory - polynomialHash](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/01_Hashing_In_Strings_Theory_polynomialHash.cpp) · [Lesson exercise](https://takeuforward.org/learning/dsa/hashing-in-strings-theory?source=strivers-a2z-dsa-sheet)
- [ ] [Rabin Karp Algorithm](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/02_Rabin_Karp_Algorithm.cpp) · [Practice](https://takeuforward.org/practice/dsa/rabin-karp-algorithm?source=strivers-a2z-dsa-sheet)
- [ ] [Z function](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/03_Z_function.cpp) · [Practice](https://takeuforward.org/practice/dsa/z-function?source=strivers-a2z-dsa-sheet)
- [ ] [KMP Algorithm or LPS array](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/04_KMP_Algorithm_or_LPS_array.cpp) · [Practice](https://takeuforward.org/practice/dsa/kmp-algorithm-or-lps-array?source=strivers-a2z-dsa-sheet)
- [ ] [Shortest Palindrome](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/05_Shortest_Palindrome.cpp) · [Practice](https://takeuforward.org/practice/dsa/shortest-palindrome?source=strivers-a2z-dsa-sheet)
- [ ] [Longest happy prefix](19_Strings_Advanced_Algo/02_Advanced_Problems_Less_asked/06_Longest_happy_prefix.cpp) · [Practice](https://takeuforward.org/practice/dsa/longest-happy-prefix?source=strivers-a2z-dsa-sheet)
- [Contest 415](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## 20. Maths


### 1. Sieve of Eratosthenes

- [ ] [Print all primes till N](20_Maths/01_Sieve_of_Eratosthenes/01_Print_all_primes_till_N.cpp) · [Practice](https://takeuforward.org/practice/dsa/print-all-primes-till-n?source=strivers-a2z-dsa-sheet)
- [ ] [Prime factorisation of a Number](20_Maths/01_Sieve_of_Eratosthenes/02_Prime_factorisation_of_a_Number.cpp) · [Practice](https://takeuforward.org/practice/dsa/prime-factorisation-of-a-number?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/LT7XhVdeRyg?si=6HkjQokJRPTFai21)
- [ ] [Count primes in range L to R](20_Maths/01_Sieve_of_Eratosthenes/03_Count_primes_in_range_L_to_R.cpp) · [Practice](https://takeuforward.org/practice/dsa/count-primes-in-range-l-to-r?source=strivers-a2z-dsa-sheet) · [Video](https://youtu.be/g5Fuxn_AvSk?si=fv6Q-Po7wrMW0a5n)
- [Contest 393](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)

## Bonus exercises

- [ ] [Rotate an array right by k places](21_Bonus/01_Rotate_an_array_right_by_k_places.cpp) · [Bonus](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)
- [ ] [Find the first missing positive integer](21_Bonus/02_Find_the_first_missing_positive_integer.cpp) · [Bonus](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)
- [ ] [Find the longest valid parentheses substring length](21_Bonus/03_Find_the_longest_valid_parentheses_substring_length.cpp) · [Bonus](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)
- [ ] [Return the shortest path in an unweighted graph](21_Bonus/04_Return_the_shortest_path_in_an_unweighted_graph.cpp) · [Bonus](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)
- [ ] [Count ways to tile a 2 by n board with dominoes](21_Bonus/05_Count_ways_to_tile_a_2_by_n_board_with_dominoes.cpp) · [Bonus](https://takeuforward.org/prep-hub/strivers-a2z-dsa-sheet)
