# AI Reflection
 
**Tools:** I used Claude. It helped me with making a draft of the first version of the program.It also helped me understand how to put all three codes in 1 project in onlinegdb.
 
**One decision:** The program uses `fixed` and `setprecision(2)`. Without `fixed`, a GPA like 3.0 would print as just 3. Two decimals also keeps a value like 3.75 from being rounded to one place. I kept this because without it a GPA like 3.0 would show up as just 3, and two decimals keeps every GPA lined up the same way without rounding off a value like 3.75.".
 
**A specific check:** : I put the records in student.txt in reverse order (Zoe, Maria, John, Brian, Alex) and ran the program. The output was Alex 1023, Brian 1033, John 1001, Maria 1044, Zoe 1066, with the same GPAs as before. This showed the sort works even when lots of names have to move, and each ID and GPA stays with its name.
 
**Learning:** I can now explain why the ID and GPA have to be swapped along with the name. I still need practice writing the file open checks on my own.
