#ifndef NEY_H
#define NEY_H

/* Shared constants and helpers for the C self-study programs. */
#define NEY_MINUTES_PER_HOUR 60

/* Convert a non-negative number of minutes to complete hours. */
static inline int ney_hours_from_minutes(int minutes)
{
    return minutes / NEY_MINUTES_PER_HOUR;
}

/* Return the minutes left after complete hours are removed. */
static inline int ney_remaining_minutes(int minutes)
{
    return minutes % NEY_MINUTES_PER_HOUR;
}

#endif /* NEY_H */
