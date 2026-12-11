#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int AddPasserByRsp_Types_CmdId_TypeDefinitionIndex = 35820;

	enum class AddPasserByRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5254,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
