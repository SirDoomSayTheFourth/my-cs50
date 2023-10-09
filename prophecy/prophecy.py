from cs50 import SQL
db = SQL("sqlite:///new.db")
roster = SQL("sqlite:///roster.db")

rows = roster.execute("SELECT id,student_name FROM students")
for row in rows:
    db.execute("INSERT INTO students (id,student_name) VALUES(?,?)",row.get("id"), row.get("student_name") )
rows = roster.execute("SELECT id,student_name FROM students")
