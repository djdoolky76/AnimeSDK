#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeNpcPictureRsp_Types_CmdId_TypeDefinitionIndex = 38736;

	enum class TakeNpcPictureRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 282,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 0,
	};
}
