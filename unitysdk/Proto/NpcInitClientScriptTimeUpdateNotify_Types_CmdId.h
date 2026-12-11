#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcInitClientScriptTimeUpdateNotify_Types_CmdId_TypeDefinitionIndex = 37025;

	enum class NpcInitClientScriptTimeUpdateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10330,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
