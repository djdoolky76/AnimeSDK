#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EntityLockInfo_DetailOneofCase_TypeDefinitionIndex = 30459;

	enum class EntityLockInfo_DetailOneofCase : ::System::Int32
	{
		None = 0,
		TaskInfo = 10,
		ClientInfo = 11,
		OccupyInfo = 12,
	};
}
