#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EnumBeatGrade_TypeDefinitionIndex = 31959;

	enum class EnumBeatGrade : ::System::Int32
	{
		None = 0,
		Error = 1,
		Wrong = 2,
		Good = 3,
		Perfect = 4,
	};
}
