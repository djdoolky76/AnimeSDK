#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcLabelType_TypeDefinitionIndex = 40305;

	enum class NpcLabelType : ::System::Int32
	{
		None = 0,
		FinishTask = 1,
		TagCheck = 2,
		GiftIdCheck = 3,
	};
}
