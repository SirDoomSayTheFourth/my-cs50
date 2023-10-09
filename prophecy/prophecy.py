from cs50 import SQL
db = SQL("sqlite:///new.db")
roster = SQL("sqlite:///roster.db")

rows = roster.execute("SELECT id,student_name FROM students")
row = rows
rows1 = db.execute("INSERT ?,? IN students", row['id'], row['student_name'])