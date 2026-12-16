# Write your MySQL query statement below
SELECT DISTINCT E1.employee_id , COALESCE(
    (SELECT department_id FROM Employee E2
    WHERE primary_flag = 'Y' AND E2.employee_id = E1.employee_id) , 
    department_id
) AS department_id FROM Employee E1;