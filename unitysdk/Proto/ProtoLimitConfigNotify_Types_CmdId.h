#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ProtoLimitConfigNotify_Types_CmdId_TypeDefinitionIndex = 32697;

	enum class ProtoLimitConfigNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 22,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
