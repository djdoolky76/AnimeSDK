#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChooseGalaxyTypeReq_Types_CmdId_TypeDefinitionIndex = 29835;

	enum class ChooseGalaxyTypeReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 371,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
