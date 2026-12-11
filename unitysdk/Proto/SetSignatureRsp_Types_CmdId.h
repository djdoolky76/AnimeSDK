#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SetSignatureRsp_Types_CmdId_TypeDefinitionIndex = 28889;

	enum class SetSignatureRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2120,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
