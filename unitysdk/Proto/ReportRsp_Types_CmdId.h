#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportRsp_Types_CmdId_TypeDefinitionIndex = 37167;

	enum class ReportRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 375,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
