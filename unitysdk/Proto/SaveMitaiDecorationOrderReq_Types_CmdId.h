#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SaveMitaiDecorationOrderReq_Types_CmdId_TypeDefinitionIndex = 36789;

	enum class SaveMitaiDecorationOrderReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3835,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
