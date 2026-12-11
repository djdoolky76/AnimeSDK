#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakePhotoRsp_Types_CmdId_TypeDefinitionIndex = 35221;

	enum class TakePhotoRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1102,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
