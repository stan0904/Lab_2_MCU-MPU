/*
 * SoftwareTimer.c
 *
 *  Created on: Oct 1, 2025
 *      Author: Stan0904
 */

#ifndef SRC_TIMER_H_
#define SRC_TIMER_H_

int timer1Flag = 0;
int timer1Counter = 0;

//Ex1
int SevenSeg_Flag = 0;
int SevenSeg_Buffer = 0;
int SevenSeg_Counter = 0;

void setTimer1(int duration){
	timer1Counter = duration;
	timer1Flag = 1;
}

void timerRun(){
	if (timer1Counter > 0){
		timer1Counter--;
		if(timer1Counter <= 0){
			timer1Flag = 1;
		}
	}
}
//Ex1 function
void SevenSeg_SetTimer(int duration){
	SevenSeg_Counter = duration;
	SevenSeg_Flag = 1;
}

void sevenSegRun(){
	if(SevenSeg_Counter > 0) {
		SevenSeg_Counter--;
		if(SevenSeg_Counter <= 0){
			SevenSeg_Flag = 1;
		}
	}
}

#endif /* SRC_TIMER_H_ */
