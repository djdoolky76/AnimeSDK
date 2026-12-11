#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportRoleType_TypeDefinitionIndex = 40159;

	enum class ReportRoleType : ::System::Int32
	{
		None = 0,
		Player = 1,
		Npc = 2,
	};
}
