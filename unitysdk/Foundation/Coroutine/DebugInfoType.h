#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::Coroutine
{
	inline static constexpr unsigned int DebugInfoType_TypeDefinitionIndex = 7929;

	enum class DebugInfoType : ::System::Int32
	{
		SeperateCoroutines = 1,
		SeperateTags = 2,
		None = 0,
	};
}
