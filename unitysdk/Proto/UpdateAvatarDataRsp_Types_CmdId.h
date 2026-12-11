#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateAvatarDataRsp_Types_CmdId_TypeDefinitionIndex = 34003;

	enum class UpdateAvatarDataRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3402,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
