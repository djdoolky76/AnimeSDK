#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StallEditRsp_Types_CmdId_TypeDefinitionIndex = 31176;

	enum class StallEditRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10002,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
