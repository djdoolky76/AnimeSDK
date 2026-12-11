#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddStationSouvenirReq_Types_CmdId_TypeDefinitionIndex = 28565;

	enum class AddStationSouvenirReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10157,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
