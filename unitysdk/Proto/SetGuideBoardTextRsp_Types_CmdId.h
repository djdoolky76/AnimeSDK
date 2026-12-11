#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardTextRsp_Types_CmdId_TypeDefinitionIndex = 32021;

	enum class SetGuideBoardTextRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3005,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
