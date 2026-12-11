#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangeInstanceReq_Types_CmdId_TypeDefinitionIndex = 26689;

	enum class ChangeInstanceReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 376,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
