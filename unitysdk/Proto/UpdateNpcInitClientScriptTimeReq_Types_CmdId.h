#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcInitClientScriptTimeReq_Types_CmdId_TypeDefinitionIndex = 35916;

	enum class UpdateNpcInitClientScriptTimeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10329,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
		CallLimit = 1000,
		CallLimitCount = 100,
	};
}
