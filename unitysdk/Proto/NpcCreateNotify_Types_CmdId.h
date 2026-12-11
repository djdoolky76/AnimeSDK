#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcCreateNotify_Types_CmdId_TypeDefinitionIndex = 40147;

	enum class NpcCreateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5046,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
