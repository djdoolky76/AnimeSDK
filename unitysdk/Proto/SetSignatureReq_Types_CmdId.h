#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetSignatureReq_Types_CmdId_TypeDefinitionIndex = 34197;

	enum class SetSignatureReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2119,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
