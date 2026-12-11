#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TryDepositMaterialRsp_Types_CmdId_TypeDefinitionIndex = 38525;

	enum class TryDepositMaterialRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 3806,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
