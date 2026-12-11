#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ActDeadlineType_TypeDefinitionIndex = 10850;

	enum class ActDeadlineType : ::System::Int32
	{
		NoLimit = 0,
		Frame = 1,
		LevelPrepared = 2,
	};
}
