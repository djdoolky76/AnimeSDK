#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int HandleTaskItemRsp_Types_CmdId_TypeDefinitionIndex = 10940;

	enum class HandleTaskItemRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2022,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
