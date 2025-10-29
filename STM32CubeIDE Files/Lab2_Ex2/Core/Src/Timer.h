/*
 * SoftwareTimer.h
 *
 * Created on: Oct 1, 2025
 *      Author: Stan0904
 */
#ifndef SRC_TIMER_H_
#define SRC_TIMER_H_


int Timer1Counter = 0;
int timer1Flag = 0;

void setTimer1(int duration){
	Timer1Counter = duration;
	timer1Flag = 0;
}

void timerRun(){
	if (Timer1Counter > 0){
		Timer1Counter--;
		if (Timer1Counter <= 0){
			timer1Flag = 1;
		}
	}
}
// ex2
int timer2Counter = 0;
int timer2Flag = 0;

void setTimer2(int duration){
	timer2Counter = duration;
	timer2Flag = 0;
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
