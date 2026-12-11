#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int ChapterState_TypeDefinitionIndex = 4618;

enum class ChapterState : ::System::Int32
{
	Ongoing = 1,
	Complete = 2,
	NotReceive = 3,
	Unlock = 4,
};
