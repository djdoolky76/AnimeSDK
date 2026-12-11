#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int DelPasserByRequestReq_Types_CmdId_TypeDefinitionIndex = 32182;

	enum class DelPasserByRequestReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5261,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
