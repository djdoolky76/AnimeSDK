#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UpdateChatPermissionRsp_Types_CmdId_TypeDefinitionIndex = 40153;

	enum class UpdateChatPermissionRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 2213,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
