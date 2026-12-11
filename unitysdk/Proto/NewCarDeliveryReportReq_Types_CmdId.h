#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NewCarDeliveryReportReq_Types_CmdId_TypeDefinitionIndex = 36271;

	enum class NewCarDeliveryReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 7007,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
