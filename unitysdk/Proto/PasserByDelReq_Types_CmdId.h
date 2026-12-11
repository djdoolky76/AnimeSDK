#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByDelReq_Types_CmdId_TypeDefinitionIndex = 37844;

	enum class PasserByDelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5266,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
