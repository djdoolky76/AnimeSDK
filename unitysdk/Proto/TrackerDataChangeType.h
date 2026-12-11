#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TrackerDataChangeType_TypeDefinitionIndex = 34767;

	enum class TrackerDataChangeType : ::System::Int32
	{
		Update = 0,
		Add = 1,
		Remove = 2,
	};
}
