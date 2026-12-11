#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NewCarDeliveryReportRsp_Types_CmdId_TypeDefinitionIndex = 27842;

	enum class NewCarDeliveryReportRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 7008,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
