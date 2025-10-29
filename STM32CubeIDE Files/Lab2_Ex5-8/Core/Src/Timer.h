/*
 * Timer.h
 *
 *  Created on: Oct 2, 2025
 *      Author: stan0904
 */

#ifndef SRC_TIMER_H_
#define SRC_TIMER_H_

int timer1Counter = 0;
int timer1Flag = 0;
// Exercise 5 variables
int hour = 15, minute = 8, second = 50;
// Exercise 5 variables
void set_timer1(int duration){
	timer1Counter = duration;
	timer1Flag = 0;
}

void timerRun(){
	if (timer1Counter > 0){
		timer1Counter--;
		if (timer1Counter <= 0){
			timer1Flag = 1;
		}
	}
}

// Exercise 4
int timer2Counter = 0;
int timer2Flag = 0;

void set_timer2(int duration){
	timer2Counter = duration;
	timer2Flag = 1;
}
void timerRun2(){
	if (timer2Counter > 0){
		timer2Counter--;
		if (timer2Counter <= 0){
			timer2Flag = 1;
		}
	}
}

#endif /* SRC_TIMER_H_ */
