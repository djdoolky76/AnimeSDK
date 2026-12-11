#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SvnrSlotType_TypeDefinitionIndex = 36371;

	enum class SvnrSlotType : ::System::Int32
	{
		None = 0,
		Fixed = 1,
		Random = 2,
		NotOpen = 3,
	};
}
