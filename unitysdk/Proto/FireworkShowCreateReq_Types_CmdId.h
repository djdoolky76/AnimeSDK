#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FireworkShowCreateReq_Types_CmdId_TypeDefinitionIndex = 30580;

	enum class FireworkShowCreateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11703,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
