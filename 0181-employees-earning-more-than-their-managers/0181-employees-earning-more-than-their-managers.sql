# Write your MySQL query statement below
SELECT e.name AS employee
FROM employee e
JOIN employee m
ON e.ManagerId=m.Id
WHERE e.salary>m.salary