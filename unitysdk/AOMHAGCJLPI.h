#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AOMHAGCJLPI_TypeDefinitionIndex = 85439;

enum class AOMHAGCJLPI : ::System::Int32
{
	Cancel = 1,
	FinishByConditions = 2,
	FinishByAvatarAllBeKilled = 4,
	FinishByTimeOut = 3,
	None = 0,
};
