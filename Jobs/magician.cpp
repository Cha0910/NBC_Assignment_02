#include <iostream>
#include "magician.h"
#include "../Monster.h"

class Monster;

Magician::Magician(string nickname) : Player(nickname) {
	job_name = "마법사";
	level = 1;
	HP = 100;
	MP = 100;
	power = 10;
	defence = 5;
	accuracy = 15;
	speed = 10;
}

void Magician::attack() {
	cout << "마법 화살을 쏩니다!" << endl;
}

void Magician::attack(Monster* monster) {
	int damage = power - monster->getDefence();
	if (damage < 1) 
	{
		damage = 1;
	}

	// - 전사, 마법사: 계산된 데미지로 1회 공격
	cout << nickname << "이(가) " << monster->getName() << "에게 마법 화살로 " << damage << "의 피해를 입혔습니다!" << endl;

	int newHP = monster->getHP() - damage;
	monster->setHP(newHP);

	if (newHP > 0) 
	{
		cout << monster->getName() << "의 남은 HP: " << newHP << endl;
	}
	else 
	{
		cout << monster->getName() << "이(가) 쓰러졌습니다!" << endl << nickname << "의 승리!" << endl;
	}
}