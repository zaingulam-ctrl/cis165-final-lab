# CIS 165 Final Lab: Sorting Student Records

**Course section:** CIS-165-W099

## Plan

- **Input:** `student.txt`, five records with a name, ID, and GPA.
- **Variables:** three parallel arrays (`names`, `ids`, `gpas`), a `count`, and constants for the array size and column widths.
- **Steps:** open the file, read records in a loop, bubble sort by name, and write the results to `sorted_student.txt`.
- **Comparisons:** if one name comes after the next one alphabetically, swap the name, ID, and GPA together.
- **Checks:** stop with a message if a file won't open, a record is bad, or there are too many records.
- **Expected output:** Alex, Brian, John, Maria, Zoe, each with their original ID and GPA.

## How to compile and run

Put `student.txt` in the same folder you run the program from.

    Use OnlineGDB and press add file on the sort_students.cpp



## Tests


### 1. Assigned records
Input:

    Alex 1023 3.8
    Maria 1044 3.2
    John 1001 3.9
    Zoe 1066 2.7
    Brian 1033 3.6

Expected: Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7

Actual:

    Alex      1023      3.80
    Brian     1033      3.60
    John      1001      3.90
    Maria     1044      3.20
    Zoe       1066      2.70

Match: yes

### 2. Already sorted
Input:

    Alex 1023 3.8
    Brian 1033 3.6
    John 1001 3.9
    Maria 1044 3.2
    Zoe 1066 2.7

Expected: same order and pairings as the input.

Actual:

    Alex      1023      3.80
    Brian     1033      3.60
    John      1001      3.90
    Maria     1044      3.20
    Zoe       1066      2.70

Match: yes

### 3. Reverse order
Input:

    Zoe 1066 2.7
    Maria 1044 3.2
    John 1001 3.9
    Brian 1033 3.6
    Alex 1023 3.8

Expected: Alex 1023 3.8, Brian 1033 3.6, John 1001 3.9, Maria 1044 3.2, Zoe 1066 2.7

Actual:

    Alex      1023      3.80
    Brian     1033      3.60
    John      1001      3.90
    Maria     1044      3.20
    Zoe       1066      2.70

Match: yes

### 4. Five made-up records
Input:

    Theo 2041 2.9
    Nina 2017 3.5
    Owen 2088 3.1
    Cara 2005 3.7
    Liam 2063 2.4

Expected: Cara 2005 3.7, Liam 2063 2.4, Nina 2017 3.5, Owen 2088 3.1, Theo 2041 2.9

Actual:

    Cara      2005      3.70
    Liam      2063      2.40
    Nina      2017      3.50
    Owen      2088      3.10
    Theo      2041      2.90

Match: yes

### 5. Missing input file
Input: `student.txt` removed.

Expected: an error message and no success message.

Actual:

    Error: could not open student.txt

Match: yes (exit code 1)

### 6. Final run
The assigned `student.txt` was restored after the temporary changes above and the program was run again. `sorted_student.txt` matched the expected records with aligned columns.

## Explanation

**How do you read the three fields and keep records together?**
`inputFile >> names[count] >> ids[count] >> gpas[count]` reads one whole record into the same index of all three arrays. When I swap two names, I also swap their IDs and GPAs, so index `i` is always one student.

**Which sorting algorithm, and what does one pass look like?**
Bubble sort. It compares neighbors and swaps them if they're out of order. First pass, starting with Alex, Maria, John, Zoe, Brian:

1. Alex and Maria: no swap
2. Maria and John: swap, giving Alex, John, Maria, Zoe, Brian
3. Maria and Zoe: no swap
4. Zoe and Brian: swap, giving Alex, John, Maria, Brian, Zoe

After this pass, Zoe is in the last spot.

**Why do sorted and reverse-ordered files both work?**
It does every pass no matter what. In a sorted file the `if` is never true, so nothing moves. In a reversed file it swaps a lot, and four passes are enough to move any of the five names to the right place.

**How do fstream, setw, the working directory, and file checks matter?**
`ifstream` reads the input and `ofstream` writes the output. `setw` sets the width of the next item so the columns line up. The file names have no path, so the program looks in the folder it's run from. If `student.txt` isn't there, the check prints an error and returns 1 instead of going on with empty arrays.
