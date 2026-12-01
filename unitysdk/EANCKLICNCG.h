#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int EANCKLICNCG_TypeDefinitionIndex = 80666;

enum class EANCKLICNCG : ::System::Byte
{
	PlayRejected = 3,
	TargetInactive = 5,
	MissingClip = 2,
	MissingTarget = 1,
	Invalid = 0,
	TargetRecycled = 4,
	TimedOut = 7,
	LoopingClip = 8,
	Interrupted = 6,
};
