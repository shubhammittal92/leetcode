# Write your MySQL query stateme
SELECT Employee.name, Bonus.bonus from Employee
LEFT JOIN Bonus ON Employee.empID = Bonus.empID
where bonus < 1000 or Bonus is NULL
