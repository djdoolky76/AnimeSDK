#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FetchAllMailRsp_Types_CmdId_TypeDefinitionIndex = 30085;

	enum class FetchAllMailRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1702,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
