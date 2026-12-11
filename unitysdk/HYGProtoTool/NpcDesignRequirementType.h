#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcDesignRequirementType_TypeDefinitionIndex = 32663;

	enum class NpcDesignRequirementType : ::System::Int32
	{
		None = 0,
		Compulsory = 1,
		Preferred = 2,
		Additional = 3,
	};
}
