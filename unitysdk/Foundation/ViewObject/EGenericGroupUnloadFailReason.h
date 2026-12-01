#pragma once
#include "unitysdk/unitysdk.h"

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int EGenericGroupUnloadFailReason_TypeDefinitionIndex = 74477;

	enum class EGenericGroupUnloadFailReason : ::System::Int32
	{
		None = 0,
		InstanceNotFound = 1,
		NotLocalInstance = 2,
		UnloadInProgress = 3,
	};
}
