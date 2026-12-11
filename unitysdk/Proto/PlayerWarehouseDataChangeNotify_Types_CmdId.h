#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerWarehouseDataChangeNotify_Types_CmdId_TypeDefinitionIndex = 37662;

	enum class PlayerWarehouseDataChangeNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1629,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
