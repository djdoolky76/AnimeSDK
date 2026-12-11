#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerLoginRsp_Types_CmdId_TypeDefinitionIndex = 30274;

	enum class PlayerLoginRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 104,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
