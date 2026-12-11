#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangeInstanceRsp_Types_CmdId_TypeDefinitionIndex = 38958;

	enum class ChangeInstanceRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 377,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
