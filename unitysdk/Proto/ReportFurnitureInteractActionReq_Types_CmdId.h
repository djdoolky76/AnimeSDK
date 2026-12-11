#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReportFurnitureInteractActionReq_Types_CmdId_TypeDefinitionIndex = 39820;

	enum class ReportFurnitureInteractActionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2614,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
