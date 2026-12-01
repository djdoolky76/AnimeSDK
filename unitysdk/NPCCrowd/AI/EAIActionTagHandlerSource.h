#pragma once
#include "unitysdk/unitysdk.h"

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int EAIActionTagHandlerSource_TypeDefinitionIndex = 67989;

	enum class EAIActionTagHandlerSource : ::System::Byte
	{
		TagAction = 2,
		Unknown = 0,
		PathMask = 1,
	};
}
