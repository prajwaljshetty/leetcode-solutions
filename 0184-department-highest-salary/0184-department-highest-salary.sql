# Write your MySQL query statement below
SELECT D.name AS Department , E1.name AS Employee , E1.salary AS Salary  FROM Employee E1
JOIN Department D ON E1.departmentId = D.id
HAVING E1.salary = (SELECT MAX(E2.salary) FROM Employee E2 WHERE E2.departmentId = D.id);