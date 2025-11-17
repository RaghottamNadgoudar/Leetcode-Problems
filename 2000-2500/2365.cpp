class Solution
{
public
    long taskSchedulerII(int[] tasks, int space)
    {
        HashMap<Integer, Long> tracker = new HashMap<Integer, Long>();
        int n = tasks.length;
        long days = 0;
        for (int i = 0; i < n; i++)
        {
            if (tracker.containsKey(tasks[i]))
            {
                if (tracker.get(tasks[i]) > days)
                {
                    days = tracker.get(tasks[i]);
                }
            }
            days++;
            tracker.put(tasks[i], (long)days + space);
        }
        return days;
    }
}