#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CustomizeCarReq_Types_CmdId_TypeDefinitionIndex = 35548;

	enum class CustomizeCarReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 7005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
