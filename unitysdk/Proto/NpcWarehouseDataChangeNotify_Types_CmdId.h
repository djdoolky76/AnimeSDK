#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcWarehouseDataChangeNotify_Types_CmdId_TypeDefinitionIndex = 28792;

	enum class NpcWarehouseDataChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1627,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
