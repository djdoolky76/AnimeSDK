#pragma once
#include "unitysdk/unitysdk.h"

namespace HYGProtoTool
{
	inline static constexpr unsigned int StoreType_TypeDefinitionIndex = 37256;

	enum class StoreType : ::System::Int32
	{
		None = 0,
		Npc = 1,
		InstanceSceneEntity = 2,
		NpcFriend = 3,
	};
}
