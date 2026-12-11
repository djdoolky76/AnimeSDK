#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ViewMiTaiOrderReq_Types_CmdId_TypeDefinitionIndex = 27061;

	enum class ViewMiTaiOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3807,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
