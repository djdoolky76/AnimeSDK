#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FindPlayerRsp_Types_CmdId_TypeDefinitionIndex = 30562;

	enum class FindPlayerRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2112,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
