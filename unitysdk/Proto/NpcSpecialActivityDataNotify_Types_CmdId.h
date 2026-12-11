#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialActivityDataNotify_Types_CmdId_TypeDefinitionIndex = 36002;

	enum class NpcSpecialActivityDataNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4526,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
