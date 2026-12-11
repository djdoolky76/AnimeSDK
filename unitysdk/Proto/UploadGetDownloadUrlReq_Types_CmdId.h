#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadGetDownloadUrlReq_Types_CmdId_TypeDefinitionIndex = 39140;

	enum class UploadGetDownloadUrlReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10103,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
