#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int StarMessageFromOthersReadRsp_Types_CmdId_TypeDefinitionIndex = 32657;

	enum class StarMessageFromOthersReadRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 656,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
