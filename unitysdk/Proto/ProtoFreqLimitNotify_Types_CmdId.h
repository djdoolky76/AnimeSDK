#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ProtoFreqLimitNotify_Types_CmdId_TypeDefinitionIndex = 38150;

	enum class ProtoFreqLimitNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 34,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
