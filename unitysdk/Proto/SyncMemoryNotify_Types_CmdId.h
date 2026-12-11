#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SyncMemoryNotify_Types_CmdId_TypeDefinitionIndex = 30827;

	enum class SyncMemoryNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2401,
		EnetChannelId = 0,
		EnetIsReliable = 0,
		IsAllowClient = 0,
	};
}
