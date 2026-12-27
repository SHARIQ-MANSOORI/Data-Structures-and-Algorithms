# Write your MySQL query statement below
SELECT
    d.name AS Department,
    e.name AS Employee,
    MAX(e.salary) AS Salary
FROM Employee AS e
LEFT JOIN Department AS d
ON e.departmentId = d.id
GROUP BY d.name, e.name, e.salary
HAVING e.salary = (
    SELECT MAX(e2.salary)
    FROM Employee as e2
    WHERE e2.departmentId = e.departmentId

);