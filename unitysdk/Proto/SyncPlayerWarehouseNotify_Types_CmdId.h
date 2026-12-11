#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncPlayerWarehouseNotify_Types_CmdId_TypeDefinitionIndex = 30327;

	enum class SyncPlayerWarehouseNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1628,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
