#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int OpenStateConditionNotify_Types_CmdId_TypeDefinitionIndex = 32579;

	enum class OpenStateConditionNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2803,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
