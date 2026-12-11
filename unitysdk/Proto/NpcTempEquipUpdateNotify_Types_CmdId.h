#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcTempEquipUpdateNotify_Types_CmdId_TypeDefinitionIndex = 39525;

	enum class NpcTempEquipUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10331,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
