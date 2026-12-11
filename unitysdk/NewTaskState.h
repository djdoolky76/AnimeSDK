#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int NewTaskState_TypeDefinitionIndex = 9411;

enum class NewTaskState : ::System::Int32
{
	Ongoing = 1,
	Complete = 2,
	NotReceive = 3,
	Unlock = 4,
	Freeze = 5,
};
