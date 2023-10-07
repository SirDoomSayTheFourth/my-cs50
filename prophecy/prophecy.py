from cs50 import SQL
db =SQL("sqlite:///students.csv")

rows = db.execute("SELECT * FROM students")
row = row[0]
print[row]