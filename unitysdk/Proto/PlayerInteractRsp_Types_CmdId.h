#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerInteractRsp_Types_CmdId_TypeDefinitionIndex = 33549;

	enum class PlayerInteractRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 120,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
