#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestOperateReq_Types_CmdId_TypeDefinitionIndex = 33167;

	enum class PasserByRequestOperateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5263,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
