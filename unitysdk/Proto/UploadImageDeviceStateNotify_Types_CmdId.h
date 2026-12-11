#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadImageDeviceStateNotify_Types_CmdId_TypeDefinitionIndex = 35297;

	enum class UploadImageDeviceStateNotify_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10109,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
