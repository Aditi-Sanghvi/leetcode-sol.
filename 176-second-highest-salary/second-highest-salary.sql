# Write your MySQL query statement below
SELECT DISTINCT max(salary) as SecondHighestSalary
FROM Employee
WHERE salary < (SELECT max(salary) FROM Employee)