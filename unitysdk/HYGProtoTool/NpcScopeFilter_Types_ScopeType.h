#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int NpcScopeFilter_Types_ScopeType_TypeDefinitionIndex = 30204;

	enum class NpcScopeFilter_Types_ScopeType : ::System::Int32
	{
		All = 0,
		Residents = 1,
		NonResidents = 2,
		Custom = 3,
	};
}
