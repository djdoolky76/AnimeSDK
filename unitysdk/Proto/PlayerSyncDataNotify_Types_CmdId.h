#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSyncDataNotify_Types_CmdId_TypeDefinitionIndex = 33304;

	enum class PlayerSyncDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5011,
		EnetChannelId = 0,
		EnetIsReliable = 0,
	};
}
