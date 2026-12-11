#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChangeHouseColorReq_Types_CmdId_TypeDefinitionIndex = 26143;

	enum class ChangeHouseColorReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3824,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
