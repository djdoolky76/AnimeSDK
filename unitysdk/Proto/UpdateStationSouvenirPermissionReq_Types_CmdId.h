#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirPermissionReq_Types_CmdId_TypeDefinitionIndex = 34368;

	enum class UpdateStationSouvenirPermissionReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10165,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
