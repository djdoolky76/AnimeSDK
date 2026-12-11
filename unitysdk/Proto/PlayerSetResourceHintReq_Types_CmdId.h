#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerSetResourceHintReq_Types_CmdId_TypeDefinitionIndex = 26737;

	enum class PlayerSetResourceHintReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4419,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
