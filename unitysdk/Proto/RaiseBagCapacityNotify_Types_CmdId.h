#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RaiseBagCapacityNotify_Types_CmdId_TypeDefinitionIndex = 40488;

	enum class RaiseBagCapacityNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 340,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
