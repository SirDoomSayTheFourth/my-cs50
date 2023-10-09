from cs50 import SQL
db = SQL("sqlite:///new.db")
roster = SQL("sqlite:///roster.db")

rows = roster.execute("SELECT id,student_name FROM students")
for row in rows:
    her = row.values()
    print(her[0])
