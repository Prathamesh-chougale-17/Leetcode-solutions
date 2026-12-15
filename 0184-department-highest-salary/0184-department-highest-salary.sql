# Write your MySQL query statement below
with max_sal as (
    select departmentId,max(salary) as mx from Employee group by departmentId
)

select d.name as Department , e.name as Employee , e.salary as Salary 
from Employee e
join max_sal m 
on m.departmentId = e.departmentId 
AND m.mx = e.salary 
join Department d on d.id=e.DepartmentId;