#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int POOGCBMFNDP_TypeDefinitionIndex = 85640;

enum class POOGCBMFNDP : ::System::Byte
{
	ClientPerformFinished = 2,
	FeedbackOnResultStarted = 3,
	None = 0,
	Done = 6,
	ClientPerforming = 1,
	FeedbackOnResultException = 4,
	FeedbackOnResultFinished = 5,
};
