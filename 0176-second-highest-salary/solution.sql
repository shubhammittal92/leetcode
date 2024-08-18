# Write your MySQL query statement below

-- SELECT  MAX(SALARY) AS SecondHighestSalary FROM EMPLOYEE WHERE SALARY <>(SELECT MAX(SALARY) FROM EMPLOYEE);
Select MAX(SALARY) AS SecondHighestSalary From employee where SALARY <>(select max(salary) from employee);
