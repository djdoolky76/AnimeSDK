#pragma once
#include "unitysdk/unitysdk.h"

namespace Better::StreamingAssets
{
	inline static constexpr unsigned int PathUtil_NormalizeState_TypeDefinitionIndex = 61729;

	enum class PathUtil_NormalizeState : ::System::Int32
	{
		PrevSlash = 0,
		PrevDot = 1,
		PrevDoubleDot = 2,
		NothingSpecial = 3,
	};
}
