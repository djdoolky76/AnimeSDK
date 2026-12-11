#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDonateReq_Types_CmdId_TypeDefinitionIndex = 32252;

	enum class EcoglobeDonateReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 4201,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
