# Write your MySQL query statement below
select
    r.contest_id,
    round((count( r.user_id)*100/ (SELECT COUNT(*) FROM Users)),2) as percentage
from
    Users as u
left join
    Register as r
on
    r.user_id = u.user_id
WHERE r.contest_id IS NOT NULL
group by r.contest_id
order by percentage desc, contest_id asc;