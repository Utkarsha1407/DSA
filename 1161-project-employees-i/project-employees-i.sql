# Write your MySQL query statement below
    SELECT project_id, round(AVG(E.experience_years), 2 ) as average_years
    FROM Project p
    JOIN Employee E
    ON p.employee_id = E.employee_id
    GROUP BY project_id;