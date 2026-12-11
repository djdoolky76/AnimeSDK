#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncTemporaryBagItemNotify_Types_CmdId_TypeDefinitionIndex = 36664;

	enum class SyncTemporaryBagItemNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 347,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
