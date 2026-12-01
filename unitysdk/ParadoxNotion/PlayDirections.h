#pragma once
#include "unitysdk/unitysdk.h"

namespace ParadoxNotion
{
	inline static constexpr unsigned int PlayDirections_TypeDefinitionIndex = 31701;

	enum class PlayDirections : ::System::Int32
	{
		Toggle = 2,
		Forward = 0,
		Backward = 1,
	};
}
