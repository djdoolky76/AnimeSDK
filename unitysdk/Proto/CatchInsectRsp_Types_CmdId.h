#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int CatchInsectRsp_Types_CmdId_TypeDefinitionIndex = 29138;

	enum class CatchInsectRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 5111,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
