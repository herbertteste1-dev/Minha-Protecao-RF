#pragma once
#ifndef __Vote_H__ 
#define __Vote_H__ 
#include "stdafx.h"
#include "Player.h"
#include "Export\ElectProcessor.h"


struct _pt_trans_votepaper_zocl
{
	char byCnt;
#pragma pack(push, 1)
	struct __body
	{
		char byRank;
		char wszAvatorName[17];
		char wszGuildName[17];
		unsigned int dwWinCnt;
	};
#pragma pack(pop)
	_pt_trans_votepaper_zocl::__body body[8];
};

struct _pt_notify_vote_score_zocl
{
	char byRace;
	char byVoteRate;
	char byNonvoteRate;
	char byCnt;
	struct __body
	{
		char byRank;
		char wszAvatorName[17];
		char byScoreRate;
	};
	_pt_notify_vote_score_zocl::__body body[8];
};

class Voter :public ElectProcessor
{
public:
	Voter(){};
	~Voter(){};

	_pt_trans_votepaper_zocl _kCandidateInfo[3];
	_pt_notify_vote_score_zocl _kVoteScoreInfo[3];
};

enum Cmd
{
	_eRequestInitCandidate = 0x0,
	_eReqUpdateWinCount = 0x1,
	_eRequestCandidateList = 0x2,
	_eRegCandidate = 0x3,
	_eReg2ndCandidate = 0x4,
	_eMakeVotePaper = 0x5,
	_eSendVotePaper = 0x6,
	_eVote = 0x7,
	_eVoteScore = 0x8,
	_eReqQryFinalDecision = 0x9,
	_eReqQrySetWinner = 0xA,
	_eReqQryFinalApplyer = 0xB,
	_eRetQryFinalDecision = 0xC,
	_eReqNetFinalDecision = 0xD,
	_eQryAppoint = 0xE,
	_eReqAppoint = 0xF,
	_eRespAppoint = 0x10,
	_eReqDischarge = 0x11,
	_eReqPatriarchInform = 0x12,
	_eNon = 0x13,
};

int __cdecl Voter___Vote(Voter *_this, CPlayer *pOne, char *pdata);
class CVoteSystem
{
public:
	void Initialize();
};
#endif 