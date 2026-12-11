#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorSource_TypeDefinitionIndex = 27995;

	enum class NpcDecorateIndoorSource : ::System::Int32
	{
		NpcDecorateIndoorSrcNone = 0,
		NpcDecorateIndoorSrcGuarantee = 1,
		NpcDecorateIndoorSrcDaily = 2,
		NpcDecorateIndoorSrcPeriod = 3,
		NpcDecorateIndoorSrcBirthday = 4,
	};
}
