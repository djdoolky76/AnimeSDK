#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerTransportNotify_Types_CmdId_TypeDefinitionIndex = 38073;

	enum class PlayerTransportNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 904,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
