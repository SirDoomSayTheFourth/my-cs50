from cs50 import SQL
db =SQL("sqlite:///roster.db")

rows = db.execute("SELECT * AS n FROM students")
row = rows[0]
print[row["n"]]