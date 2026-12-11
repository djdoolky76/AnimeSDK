#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ReadMailRsp_Types_CmdId_TypeDefinitionIndex = 33112;

	enum class ReadMailRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1708,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
