#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirReq_Types_CmdId_TypeDefinitionIndex = 26112;

	enum class UpdateStationSouvenirReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10167,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
