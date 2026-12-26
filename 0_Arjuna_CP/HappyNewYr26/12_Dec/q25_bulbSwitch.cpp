

/*

25th Dec 2026 (Friday - Christmas Day)

qno 319  https://leetcode.com/problems/bulb-switcher/description/

There are n bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.

On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the ith round, you toggle every i bulb. For the nth round, you only toggle the last bulb.

Return the number of bulbs that are on after n rounds.
*/


class Solution {
public:
    int bulbSwitch(int n) {
        
        /*

        obsevation: Each bulb is toggled once for every divisor it has.
        So, a bulb ends up ON if it is toggled an odd number of times
        A number has an odd number of divisors only if it’s a perfect square.
        
        ans: Only bulbs at perfect square positions will remain ON.
        
        
        */

        return sqrt(n);
    }
};