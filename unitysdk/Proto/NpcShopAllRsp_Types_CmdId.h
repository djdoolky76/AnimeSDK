#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int NpcShopAllRsp_Types_CmdId_TypeDefinitionIndex = 35797;

	enum class NpcShopAllRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 171,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
