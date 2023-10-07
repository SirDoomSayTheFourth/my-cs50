from cs50 import SQL
db = SQL("sqlite:///students.csv")
rows = db.execute("SELECT * FROM students")
for row in rows:
    print(row)