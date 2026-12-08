/*
    https://leetcode.com/problems/department-top-three-salaries/
*/
/*
    Problem Statement:-
        - Given us two tables:-
            1. Employee table (id, name, salary, departmentId)
            2. Department table (id, name)
        - Employee departmentId is a foreign key to the Department table.
        - Department id is the primary key of the Department table.

        - Write a SQL query to find employees who are among the
            top three highest salaries in each department.

    Intuition:-
        - Joining the two tables based on the department id.
        - Using the where clause to find the top three salaries,
            based on the departmentId of the outer query.
*/
select d.name as Department, e1.name as Employee, e1.salary as Salary
from Employee e1 join Department d
    on e1.departmentId = d.id
where 3 > (
    select count(distinct(e2.salary))
    from employee e2
    where e2.salary > e1.salary
    and e2.departmentid = e1.departmentid
)
