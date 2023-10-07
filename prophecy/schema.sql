from cs50 import SQL
db = SQL("sqlite:///students.db")
rows = db.execute("SELECT * FROM student")
for row in rows:
    print(row)