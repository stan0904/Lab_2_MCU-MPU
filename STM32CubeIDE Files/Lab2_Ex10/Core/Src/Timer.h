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

void setTimer1(int duration){
	timer1Counter = duration;
	timer1Flag = 1;
}

void timerRun(){
	if (timer1Counter > 0){
		timer1Counter--;
		if (timer1Counter <= 0){
			timer1Flag = 1;
		}
	}
}

#endif /* SRC_TIMER_H_ */
