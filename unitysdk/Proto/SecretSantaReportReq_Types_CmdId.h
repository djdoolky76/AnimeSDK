#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SecretSantaReportReq_Types_CmdId_TypeDefinitionIndex = 29126;

	enum class SecretSantaReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 11908,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
