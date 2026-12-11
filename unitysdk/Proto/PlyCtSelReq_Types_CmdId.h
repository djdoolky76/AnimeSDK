#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlyCtSelReq_Types_CmdId_TypeDefinitionIndex = 39269;

	enum class PlyCtSelReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 153,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
