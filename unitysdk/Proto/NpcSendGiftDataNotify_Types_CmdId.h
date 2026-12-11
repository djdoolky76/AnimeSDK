#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSendGiftDataNotify_Types_CmdId_TypeDefinitionIndex = 30674;

	enum class NpcSendGiftDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4501,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
