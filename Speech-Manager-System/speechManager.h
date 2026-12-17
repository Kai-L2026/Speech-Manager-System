#pragma once
#include <iostream>
#include <vector>
#include <map>
#include <deque>
#include <functional>
#include <numeric>
#include "speaker.h"
#include <algorithm>
#include <string>
#include <random>
#include <fstream>
using namespace std;
class SpeechManager {
public:
	SpeechManager();
	void show_Menu();
	void initSpeaker();
	vector<int>v1;
	vector<int>v2;
	vector<int>vVictory;
	map<int, Speaker>m_Speaker;
	int m_Index;
	void exitSystem();
	void creatSpeaker();

	void startSpeech();
	void speechDraw();

	void speechContest();
	void showScore();

	void saveRecord();

	void loadRecord();
	void showRecord();
	bool fileIsEmpty;
	void clearRecord();
	map<int, vector<string>>m_Record;
	~SpeechManager();
};