#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionAttractionStatus_TypeDefinitionIndex = 30315;

	enum class NpcSpecialInteractionAttractionStatus : ::System::Int32
	{
		None = 0,
		Prepare = 1,
		Active = 2,
		Ended = 3,
	};
}
