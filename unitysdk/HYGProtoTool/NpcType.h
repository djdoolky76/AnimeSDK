#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcType_TypeDefinitionIndex = 34721;

	enum class NpcType : ::System::Int32
	{
		None = 0,
		Function = 1,
		Resident = 2,
		Gelian = 3,
		NoOwner = 4,
	};
}
