#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateNotify_Types_CmdId_TypeDefinitionIndex = 33881;

	enum class UpdateTriggerStateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 9116,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
